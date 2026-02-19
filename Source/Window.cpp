// Copyright 2025 Caleb Kronstad

#include "Includes.hpp"

#include "P.hpp"
#include "Trial.hpp"

#ifdef _WIN32
//#pragma comment(linker, "/SUBSYSTEM:WINDOWS /ENTRY:mainCRTStartup")
#endif

int main()
{
    GLFWwindow* window = Kiln::Initialize();
    if (!window) return -387001;
    
    PT::P* p = new PT::P();
    if (!p->Initialize()) return -387002;

    bool shutdown = false;
    while (!shutdown)
    {
        if (Kiln::ShouldClose(window)) shutdown = true;
        Kiln::Begin();

        if (!p->Run()) shutdown = true;

        Kiln::End(window);
    }

    p->Shutdown();
    Kiln::Shutdown(window);
    return 0;
}