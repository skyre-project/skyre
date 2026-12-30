// name: HavokThread::HavokThread  // src: GUESS (confidence: high) (builds thread memory and router, keeps name and stack size, joins the memory system; counterpart of the HavokThread destructor)
// sub_1410a0d10: init object at a1 (sub-objects +0x8/+0x1c0/+0x240), wait for init flag, take TLS-owned lock, notify via vtable +0x18, release lock.
#include "types/hkMemorySystem.h"
#include "types/Struct_1410a1030.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410a0d10_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a0d10_owner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a0d10_owner) == 0x8, "Struct_1410a0d10_owner layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned long long hkMemorySystem_getInstance();  // 140abfb50
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void hkThreadMemory_ctor_e10d0(void* p);  // 1410e10d0
extern "C" void hkMemoryRouter_ctor(void* p);  // 140aa38f0
extern "C" void hkBaseSystem_initThread(void* p);  // 140ab3a20
extern "C" int DAT_1433387c8;
extern "C" volatile unsigned long DAT_1433387d0;
extern "C" unsigned long DAT_14325a844;

namespace {
struct EhHold {
    void** p;  // src: GUESS (low) guard pointer kept for unwind
    ~EhHold() {}
};
}

extern "C" Struct_1410a1030* sub_1410a0d10(Struct_1410a1030* self /* src: GUESS (medium) */,
                                           void* const* src /* src: GUESS (medium) */,
                                           unsigned flags /* src: GUESS (low) */,
                                           bool skipWait /* src: GUESS (medium) */,
                                           int mode /* src: GUESS (low) */) {
    void* guard[2];  // src: GUESS (medium) lock guard record
    EhHold hold{guard};  // src: GUESS (low) unwind holder
    guard[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    self->unk00 = 0;
    hkThreadMemory_ctor_e10d0(&self->threadMemory);  // src: GUESS (low)
    hkMemoryRouter_ctor(&self->memoryRouter[0]);  // src: GUESS (low)
    self->initFlags = mode;
    BSFixedString_ctor_b1040(&self->threadName, (void*)src);  // src: GUESS (low)
    self->unk248 = flags;
    self->threadId = 0;
    self->isInitialized = 0;
    if (!skipWait) {
        // Wait until the global init flag is published before taking the lock.
        if (uibhkSystemMainThreadInitCalled == 0) {
            do {
                Sleep(1);
            } while (uibhkSystemMainThreadInitCalled == 0);
            if (self->isInitialized != 0)
                return self;  // src: GUESS (low)
        }
        if (!TlsGetValue(hkMemoryRouter_s_memoryRouter)) {
            BSAutoLock_BSSpinLock_ctor(guard, (void*)&g_HavokThread_dtor_data);
            if ((*(unsigned char*)&self->initFlags & 1) != 0)
                self->unk230 = &self->threadMemory;
            hkMemorySystem* notifier = (hkMemorySystem*)hkMemorySystem_getInstance();  // src: GUESS (medium) notify target [retyped notifier -> hkMemorySystem: GUESS (confidence: medium), read off the code]
            ((void (*)(void*, void*, unsigned long long))(*(hkMemorySystem_vtbl**)notifier)->threadInit)(
                notifier, &self->memoryRouter[0], self->threadName);
            hkBaseSystem_initThread(&self->memoryRouter[0]);  // src: GUESS (low)
            Struct_1410a0d10_owner* owner = (Struct_1410a0d10_owner*)guard[0];  // src: GUESS (medium) lock owner record
            if (owner) {
                _mm_lfence();
                if ((unsigned long)owner->ownerThread == GetCurrentThreadId()) {
                    if ((long)owner->lockCount == 1) {
                        owner->ownerThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&owner->lockCount);
                    }
                }
            }
            self->threadId = GetCurrentThreadId();
            self->isInitialized = 1;
        }
    }
    return self;  // src: GUESS (low)
}
