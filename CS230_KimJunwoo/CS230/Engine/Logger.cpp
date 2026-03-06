/*!
\file      Logger.cpp
\par       CS230 Engine
\author    Junwoo Kim (junwoo.kim@digipen.edu)
\date      03-06-2026
\par       Course: CS230
\copyright Copyright (C) 2026 DigiPen Institute of Technology
*/


#include "Logger.h"

CS230::Logger::Logger(Logger::Severity severity, bool use_console) : min_level(severity), out_stream("Trace.log") {
    SetTraceLogLevel(LOG_NONE);
    if (use_console == true) {
        out_stream.set_rdbuf(std::cout.rdbuf());
    }
}

CS230::Logger::~Logger() {
    out_stream.flush();
    out_stream.close();
}

void CS230::Logger::log(CS230::Logger::Severity severity, std::string message) {
    //TODO: Write this function
    //You can temporarily use "out_stream << message;"
    return;
}
