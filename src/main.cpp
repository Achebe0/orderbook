#include "network/network.h"

#include <exception>
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <ixwebsocket/IXNetSystem.h>
#include <ixwebsocket/IXWebSocket.h>
#include <ixwebsocket/IXUserAgent.h>
#include <iostream>
#include <chrono>
#include <thread>

int main() {
    std::cerr << "PROGRAM STARTED" << std::endl;

    ix::initNetSystem();

    ix::WebSocket ws;

    std::string url("wss://stream.binance.us:9443/ws/btcusdt@depth");

    ws.setUrl(url);

    std::cout << "Connecting to " << url << std::endl;

    ws.setOnMessageCallback([](const ix::WebSocketMessagePtr& msg)
    {
        if (msg->type == ix::WebSocketMessageType::Open)
        {
            std::cout << "Connected to Binance!" << std::endl;
        }
        else if (msg->type == ix::WebSocketMessageType::Message)
        {
            std::cout << "DATA: " << msg->str << std::endl;
        }
        else if (msg->type == ix::WebSocketMessageType::Error)
        {
            std::cout << "ERROR: "
                      << msg->errorInfo.reason
                      << std::endl;
        }
        else if (msg->type == ix::WebSocketMessageType::Close)
        {
            std::cout << "Connection closed." << std::endl;
        }
    });

    ws.start();

    while (true)
    {
        std::this_thread::sleep_for(std::chrono::seconds(1));
    }


}

