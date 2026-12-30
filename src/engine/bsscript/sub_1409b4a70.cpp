// name: BSScript::Internal::VirtualMachine::ReplaceRefCountedPair  // src: GUESS (confidence: low) (recursive lock at +0xD8, builds a 0x18-byte refcounted pair from two sources, swaps it into a slot, )
// sub_1409b4a70: sets TLS tag, takes recursive lock at +0xD8, swaps refcounted pair object at out-slot, releases lock, restores tag.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1409b4a70_newPair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4a70_newPair {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b4a70_newPair) == 0x18, "Struct_1409b4a70_newPair layout");
}

namespace {
// Struct_1409b4a70_oldPair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b4a70_oldPair {
    unsigned char _pad_0[0x10];
    void* fragment;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b4a70_oldPair) == 0x18, "Struct_1409b4a70_oldPair layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" long long SkyrimScript_FragmentSystem_GetOrCreatePackageFragments(void* self, int key, void* slot);  // 1409b5ed0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(void* p);  // 1409b9000
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x18; }
    ~TagScope() { *slot = old; }
};
}

extern "C" unsigned int sub_1409b4a70(char* self /* src: GUESS (medium) */, unsigned mode /* src: GUESS (low) */, void* const* srcA /* src: GUESS (low) */, void* const* srcB /* src: GUESS (low) */) {
    char** tlsBlock /* src: GUESS (medium) */ = (char**)__readgsqword(0x58);
    unsigned* tagSlot /* src: GUESS (medium) */ = (unsigned*)(*(tlsBlock + g_tls_index) + 0x768);
    TagScope tag /* src: GUESS (medium) */ (tagSlot);
    unsigned* lock /* src: GUESS (medium) */ = (unsigned*)(self + 0xD8);
    BSRecursiveLock_Lock(lock, 0);
    void* outPair[3] /* src: GUESS (medium) */;
    outPair[0] = 0;
    SkyrimScript_FragmentSystem_GetOrCreatePackageFragments(self, mode, outPair);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    volatile Struct_1409b4a70_newPair* newPair /* src: GUESS (medium) */ = (Struct_1409b4a70_newPair*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
    volatile int* newPairRef /* src: GUESS (medium) */ = &newPair->refCount;
    outPair[2] = (void*)newPair;
    if (newPair) {
        newPair->refCount = 0;
        void* volatile cursor /* src: GUESS (low) */ = (char*)&newPair->unk08;
        BSFixedString_ctor_b1040((void**)&newPair->unk08, (void*)srcA);
        cursor = (char*)&newPair->unk10;
        BSFixedString_ctor_b1040((void**)&newPair->unk10, (void*)srcB);
    } else {
        newPairRef = 0;
    }
    Struct_1409b4a70_oldPair* oldPair /* src: GUESS (medium) */ = (Struct_1409b4a70_oldPair*)outPair[0];
    volatile Struct_1409b4a70_newPair* oldRef /* src: GUESS (medium) */ = (Struct_1409b4a70_newPair*)oldPair->fragment;
    if (newPairRef != &oldRef->refCount) {
        if (newPairRef)
            _InterlockedIncrement((volatile long*)newPairRef);
        *(volatile int**)&oldPair->fragment = newPairRef;
        if (oldRef) {
            if (_InterlockedExchangeAdd((volatile long*)oldRef, -1) == 1) {
                BSFixedString_Release((clib::BSFixedString*)&oldRef->unk10);
                BSFixedString_Release((clib::BSFixedString*)&oldRef->unk08);
                operator_delete_sized((void*)oldRef, 0x18);
            }
        }
    }
    BSTSmartPointerIntrusiveRefCount_Release_b9000(outPair[0]);
    if (lock) {
        _mm_lfence();
        if (*lock == GetCurrentThreadId()) {
            if (((volatile clib::BSSpinLock*)lock)->lockCount == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)((volatile int*)lock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)((volatile int*)lock + 1));
            }
        }
    }
    unsigned result /* src: GUESS (high) */ = tag.old;
    return result;
}
