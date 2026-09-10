#include "network/network.h"

#include <exception>
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <ixwebsocket/IXNetSystem.h>
#include <ixwebsocket/IXWebSocket.h>
#include <ixwebsocket/IXUserAgent.h>
#include <iostream>

int main() {
    ix::initNetSystem();

    ix::WebSocket ws;

    std::string url("wss://stream.binance.com:9443/ws/btcusdt@depth");

    ws.setUrl(url);

    std::cout << "Connecting to " << url << std::endl;

    ws.setOnMessageCallback([](const ix::WebSocketMessagePtr& msg)
        {
            if (msg->type == ix::WebSocketMessageType::Message)
            {
                std::cout << "received message: " << msg->str << std::endl;
                std::cout << "> " << std::flush;
            }
            else if (msg->type == ix::WebSocketMessageType::Open)
            {
                std::cout << "Connection established" << std::endl;
                std::cout << "> " << std::flush;
            }
            else if (msg->type == ix::WebSocketMessageType::Error)
            {
                // Maybe SSL is not configured properly
                std::cout << "Connection error: " << msg->errorInfo.reason << std::endl;
                std::cout << "> " << std::flush;
            }
        }
    );

    ws.start();

    ws.send("hello world");

    std::cout <<"> " << std::flush;

    std::string text;
    while (std::getline(std::cin, text)) {
        ws.send(text);
        std::cout << "> "<< std::flush;
    }

    return 0;
}

