/*!
\file      main.cpp
\par       CS230 Engine
\author    Junwoo Kim (junwoo.kim@digipen.edu)
\date      03-06-2026
\par       Course: CS230
\copyright Copyright (C) 2026 DigiPen Institute of Technology
*/


#include "Engine/Logger.h"
#include <iostream>

int main() {
    CS230::Logger logger(CS230::Logger::Severity::Verbose, true);
    logger.LogVerbose("Hello!");
    return 0;
}
