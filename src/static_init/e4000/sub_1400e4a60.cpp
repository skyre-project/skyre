// name: InitGlobalSemaphore  // src: GUESS (confidence: medium) (creates a semaphore into a global handle, then registers an atexit cleanup callback)
// sub_1400e4a60: create global semaphore handle (max 0x40000000), then register sub_1417b1a10 via sub_1415a7930
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b1a10(void);
extern "C" void* DAT_1433018c8;

extern "C" int sub_1400e4a60() {
    g_InitGlobalSemaphore_data = (void*)CreateSemaphoreA(nullptr, 0, 0x40000000, nullptr);
    return crt_atexit(sub_1417b1a10);
}
