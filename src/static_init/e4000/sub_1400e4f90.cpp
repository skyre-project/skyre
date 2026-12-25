// name: StaticInit_CreateSemaphore  // src: GUESS (confidence: medium) (creates a semaphore into a global handle, then registers cleanup via atexit)
// sub_1400e4f90: create a semaphore into a global handle, then register sub_1417b1dc0 via sub_1415a7930 (atexit-style tail call).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b1dc0(void);
extern "C" void* DAT_1420cedd8;

extern "C" int sub_1400e4f90(void) {
    g_StaticInit_CreateSemaphore_ptr = CreateSemaphoreA(NULL, 0, 1, NULL);
    return crt_atexit(sub_1417b1dc0);
}
