// name: hkThreadMemory::InitThreadState  // src: GUESS (confidence: medium) (called from OnThreadEvent; waits on ready flag, runs per-thread init vcall with self+0x1C0, marks do)
// sub_1410a1030: spin-wait init gate; acquire recursive lock, run vcall init, release lock, mark done at +0x250.
#include "types/hkMemorySystem.h"
#include "types/Struct_1410a1030.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1410a1030_lockGuard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a1030_lockGuard;

extern "C" int DAT_1433387c8;
extern "C" unsigned long DAT_14325a844;
extern "C" volatile unsigned long DAT_1433387d0[];
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned long long hkMemorySystem_getInstance();  // 140abfb50
extern "C" void hkBaseSystem_initThread(void* p);  // 140ab3a20

extern "C" void sub_1410a1030(Struct_1410a1030* self /* src: GUESS (high) */) {
    Opaque_1410a1030_lockGuard* lockGuard;  // src: GUESS (medium)
    while (!uibhkSystemMainThreadInitCalled)
        Sleep(1);
    if (!self->isInitialized && !TlsGetValue(hkMemoryRouter_s_memoryRouter)) {
        BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, g_HavokThread_dtor_data);
        if ((*(unsigned char*)&self->initFlags & 1) != 0)
            self->unk230 = &self->threadMemory;
        hkMemorySystem* obj = (hkMemorySystem*)hkMemorySystem_getInstance();  // src: GUESS (medium)
        unsigned flags = self->initFlags;  // src: GUESS (medium)
        // initThread(router, name, flags): the flags are the 4th argument (r9d) -- previously dropped
        ((void (*)(void*, void*, unsigned long long, unsigned int))(*(const hkMemorySystem_vtbl**)obj)->threadInit)(obj, &self->memoryRouter[0], self->threadName, flags);
        hkBaseSystem_initThread(&self->memoryRouter[0]);
        volatile long* lockState = (volatile long*)lockGuard;  // src: GUESS (medium)
        if (lockState) {
            _mm_lfence();
            if (lockState[0] == (long)GetCurrentThreadId()) {
                if (lockState[1] == 1) {
                    lockState[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lockState[1], 0, 1);
                } else {
                    _InterlockedDecrement(&lockState[1]);
                }
            }
        }
        self->threadId = GetCurrentThreadId();
        self->isInitialized = 1;
    }
}
