// name: scePad_Shutdown  // src: GUESS (confidence: medium) (sends the stop reports, ends the threads and closes devices and locks)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void sub_140ea46a0(void);
extern "C" void libpadTerminateUtility(void);  // 140ea4a90

extern "C" char DAT_14327f860;
extern "C" char DAT_14327f862;
extern "C" char DAT_14327f863;
extern "C" char DAT_14327f864;
extern "C" HANDLE DAT_14327f850;
extern "C" HANDLE DAT_14327f858;
extern "C" char DAT_1432807b0[];
extern "C" char DAT_1432807f0[];
extern "C" HANDLE DAT_143280850;
extern "C" void* DAT_143280d98;
extern "C" void* DAT_143280d90;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140ea6920(void) {
    HANDLE* cursor;
    if (g_bPadLibraryInitialized == 1) {
        sub_140ea46a0();
        g_bPadEnumerateThreadRunning = 0;
        if (g_hPadEnumerateThread) {
            if (WaitForSingleObject(g_hPadEnumerateThread, 0x1388) == 0x102)
                TerminateThread(g_hPadEnumerateThread, 0);
            g_hPadEnumerateThread = nullptr;
        }
        g_bPadReadThreadsAllowed = 0;
        cursor = (HANDLE*)g_PadDeviceThreads;
        do {
            if (*cursor) {
                if (WaitForSingleObject(*cursor, 0x1388) == 0x102)
                    TerminateThread(*cursor, 0);
                *cursor = nullptr;
            }
            ++cursor;
        } while ((char*)cursor < g_PadOtherPaths);
        g_bPadWriteThreadRunning = 0;
        ReleaseSemaphore(g_hPadWriteSemaphore, 1, nullptr);
        if (g_hPadWriteThread) {
            if (WaitForSingleObject(g_hPadWriteThread, 0x1388) == 0x102)
                TerminateThread(g_hPadWriteThread, 0);
            g_hPadWriteThread = nullptr;
        }
        libpadTerminateUtility();
        g_bPadLibraryInitialized = 0;
    }
    g_scePad_Shutdown_ptr = nullptr;
    g_scePad_Shutdown_data = nullptr;
    return 1;
}
