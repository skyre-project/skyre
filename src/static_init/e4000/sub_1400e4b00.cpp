// name: StaticInit_CreateSemaphoreAndRegisterAtexit  // src: GUESS (confidence: medium) (creates a semaphore into a global, then registers a cleanup via atexit; a static initializer)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b1a40(void);
extern "C" void* DAT_1433187e8;

extern "C" int sub_1400e4b00() {
    g_StaticInit_CreateSemaphoreAndRegisterAtexit_data = CreateSemaphoreA(nullptr, 0, 0x40000000, nullptr);
    return crt_atexit(sub_1417b1a40);
}
