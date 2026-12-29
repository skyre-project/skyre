// name: BSScript::Internal::VirtualMachine::SetLockedNamePair  // src: GUESS (confidence: low) (spin-locks self+0xd8, allocates a refcounted 0x18 pair of two name strings, swaps it into a slot and)
// Lock-guarded TLS-tagged update: allocates a 0x18-byte refcounted pair, swaps it into the target slot, releases the old one.
#include "types/_nested.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b4c20_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4c20_pair {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b4c20_pair) == 0x18, "Struct_1409b4c20_pair layout");
}

namespace {
// Struct_1409b4c20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4c20_self {
    unsigned char _pad_0[0xD8];
    unsigned char unkD8[0x8];  // D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b4c20_self) == 0xE0, "Struct_1409b4c20_self layout");
}

namespace {
// Struct_1409b4c20_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4c20_oldRef {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b4c20_oldRef) == 0x18, "Struct_1409b4c20_oldRef layout");
}

namespace {
// Struct_1409b4c20_slotOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4c20_slotOwner {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1409b4c20_slotOwner) == 0x20, "Struct_1409b4c20_slotOwner layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(void* p);  // 1409b9000
extern "C" long long SkyrimScript_FragmentSystem_GetOrCreatePackageFragments(void* self, int a2, void* out);  // 1409b5ed0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

namespace {
struct LockRelease {
    unsigned* lk;  // src: GUESS (medium)
    ~LockRelease() {
        if (lk) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)lk)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lk)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)lk)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lk)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lk)->lockCount);
                }
            }
        }
    }
};
}

extern "C" unsigned sub_1409b4c20(Struct_1409b4c20_self* self /* src: GUESS (medium) */, unsigned key /* src: GUESS (low) */, void* const* nameA /* src: GUESS (low) */, void* const* nameB /* src: GUESS (low) */) {
    ModuleTlsBlock* threadLocal = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // per-thread storage block (src: GUESS (low))
    unsigned* tlsCounter = &threadLocal->allocTag;  // 0x18 is written here while the lock is held (src: GUESS (low))
    unsigned savedCounter = *tlsCounter;  // restored on exit (src: GUESS (low))
    *tlsCounter = 0x18;
    char* lock = (char*)&self->unkD8;  // spin lock embedded in the object (src: GUESS (medium))
    BSRecursiveLock_Lock(lock, 0);
    {
        LockRelease g{(unsigned*)lock};  // RAII release of the spin lock on scope exit (src: GUESS (medium))
        void* pending[3];  // src: GUESS (medium)
        pending[0] = 0;
        SkyrimScript_FragmentSystem_GetOrCreatePackageFragments(self, key, &pending[0]);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1409b4c20_pair* pair = (Struct_1409b4c20_pair*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        pending[2] = pair;
        volatile int* newRef;  // src: GUESS (medium)
        if (pair) {
            *(volatile int*)pair = 0;
            BSFixedString_ctor_b1040(&pair->unk08, (void*)nameA);
            BSFixedString_ctor_b1040(&pair->unk10, (void*)nameB);
            newRef = (volatile int*)pair;
        } else {
            newRef = nullptr;
        }
        Struct_1409b4c20_slotOwner* slotOwner = (Struct_1409b4c20_slotOwner*)pending[0];  // src: GUESS (medium)
        volatile Struct_1409b4c20_oldRef* oldRef = (Struct_1409b4c20_oldRef*)slotOwner->unk18;  // src: GUESS (medium)
        if (newRef != &oldRef->unk00) {
            if (newRef)
                _InterlockedIncrement((volatile long*)newRef);
            *(volatile int**)&slotOwner->unk18 = newRef;
            if (oldRef) {
                if (_InterlockedExchangeAdd((volatile long*)oldRef, -1) == 1) {  // last reference dropped
                    BSFixedString_Release((void**)&oldRef->unk10);
                    BSFixedString_Release((void**)&oldRef->unk08);
                    operator_delete_sized((void*)oldRef, 0x18);
                }
            }
        }
        BSTSmartPointerIntrusiveRefCount_Release_b9000(pending[0]);
    }
    *tlsCounter = savedCounter;
    return savedCounter;  // src: GUESS (low)
}
