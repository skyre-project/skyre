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

extern "C" char sub_140ea6920(void) {
    HANDLE* v0;
    if (DAT_14327f860 == 1) {
        sub_140ea46a0();
        DAT_14327f863 = 0;
        if (DAT_14327f850) {
            if (WaitForSingleObject(DAT_14327f850, 0x1388) == 0x102)
                TerminateThread(DAT_14327f850, 0);
            DAT_14327f850 = nullptr;
        }
        DAT_14327f862 = 0;
        v0 = (HANDLE*)DAT_1432807b0;
        do {
            if (*v0) {
                if (WaitForSingleObject(*v0, 0x1388) == 0x102)
                    TerminateThread(*v0, 0);
                *v0 = nullptr;
            }
            ++v0;
        } while ((char*)v0 < DAT_1432807f0);
        DAT_14327f864 = 0;
        ReleaseSemaphore(DAT_143280850, 1, nullptr);
        if (DAT_14327f858) {
            if (WaitForSingleObject(DAT_14327f858, 0x1388) == 0x102)
                TerminateThread(DAT_14327f858, 0);
            DAT_14327f858 = nullptr;
        }
        libpadTerminateUtility();
        DAT_14327f860 = 0;
    }
    g_scePad_Shutdown_ptr = nullptr;
    g_scePad_Shutdown_data = nullptr;
    return 1;
}
