cmake_minimum_required(VERSION 3.16)

project(lab3 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(lab3 main.cpp head.h sortSimple.cpp mass.cpp sortBubble.cpp sortInsert.cpp sortSelect.cpp sortMarge.cpp)

include(GNUInstallDirs)
install(TARGETS lab3
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
