// name: hkMemoryTracker::getInstance  // src: FO4_PDB (hkMemoryTracker::getInstance, grow rv6 G1)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_140ac2240: magic-static getter, lazy TLS-guarded init, returns &off_1420BE158
extern "C" void* DAT_14325bb78;
extern "C" int DAT_14325bb80;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420be158[];
extern "C" void hkMemoryTracker_dtor_b05d0(void);  // 1417b05d0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" void* sub_140ac2240() {
    void* result = DAT_14325bb78;
    if (!result) {
        if (hkMemoryTracker_getInstance_guard > *(int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
            crt_Init_thread_header(&hkMemoryTracker_getInstance_guard);
            if (hkMemoryTracker_getInstance_guard == -1) {
                crt_atexit(hkMemoryTracker_dtor_b05d0);
                crt_Init_thread_footer(&hkMemoryTracker_getInstance_guard);
            }
        }
        return g_hkDummyMemoryTrackerImpl;
    }
    return result;
}
