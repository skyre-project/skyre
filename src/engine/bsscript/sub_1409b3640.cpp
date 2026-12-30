// name: BSScript_ReplaceRefcountedSnapshot  // src: GUESS (confidence: low) (allocates 0x18-byte refcounted object, swaps it into holder+8 under spin-lock, releases old ref)
// Refcounted object swap under a TLS-tagged scope with a spin-lock handoff (sub_1409b3640).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

// SkyrimScript::FragmentSystem in sub_1409b3640: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1409b3640_lockWord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3640_lockWord {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b3640_lockWord) == 0x8, "Struct_1409b3640_lockWord layout");
}

namespace {
// Struct_1409b3640_newObjCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3640_newObjCur {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b3640_newObjCur) == 0x18, "Struct_1409b3640_newObjCur layout");
}

// Opaque_1409b3640_srcA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b3640_srcA;

// Opaque_1409b3640_srcB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b3640_srcB;

namespace {
// Struct_1409b3640_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3640_newObj {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b3640_newObj) == 0x10, "Struct_1409b3640_newObj layout");
}

namespace {
// Struct_1409b3640_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3640_oldObj {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b3640_oldObj) == 0x18, "Struct_1409b3640_oldObj layout");
}

namespace {
// Struct_1409b3640_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3640_holder {
    unsigned char _pad_0[0x8];
    void* objCur;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b3640_holder) == 0x10, "Struct_1409b3640_holder layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;

extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" long long SkyrimScript_FragmentSystem_GetOrCreateSceneFragments(char* self, int id, void** out);  // 1409b5d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
struct BSStringPool__Entry;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ReleaseRefCountedObject_b90e0(void* obj);  // 1409b90e0

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x18; }
    ~TagScope() { *p = old; }
};
}

extern "C" unsigned sub_1409b3640(clib::SkyrimScript__FragmentSystem* self /* src: GUESS (medium) */, unsigned kind /* src: GUESS (low) */, Opaque_1409b3640_srcA* srcA /* src: GUESS (low) */, Opaque_1409b3640_srcB* srcB /* src: GUESS (low) */) {
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* tagSlot = &tls[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope tag(tagSlot);
    Struct_1409b3640_lockWord* lockWord = (Struct_1409b3640_lockWord*)&self->unk0A0;  // src: GUESS (medium)
    // BSRecursiveLock::Lock on the object's lock word
    BSRecursiveLock_Lock((unsigned*)lockWord, 0);
    void* args[3];  // src: GUESS (low)
    args[0] = 0;
    SkyrimScript_FragmentSystem_GetOrCreateSceneFragments((char*)self, kind, &args[0]);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    volatile Struct_1409b3640_newObj* newObj = (Struct_1409b3640_newObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    volatile Struct_1409b3640_newObjCur* newObjCur = (Struct_1409b3640_newObjCur*)&newObj->refCount;  // src: GUESS (medium)
    args[2] = (void*)newObj;
    if (newObj) {
        newObj->refCount = 0;
        BSFixedString_ctor_b1040((void**)&newObj->unk08, (void* const*)srcA);
        BSFixedString_ctor_b1040((void**)&newObjCur->unk10, (void* const*)srcB);
    } else {
        newObjCur = nullptr;
    }
    Struct_1409b3640_holder* holder = (Struct_1409b3640_holder*)args[0];  // src: GUESS (medium)
    volatile Struct_1409b3640_oldObj* oldObj = (Struct_1409b3640_oldObj*)holder->objCur;  // src: GUESS (medium)
    if ((volatile long*)newObjCur != &oldObj->refCount) {
        if (newObjCur) {
            _InterlockedIncrement((volatile long*)newObjCur);
            lockWord = (Struct_1409b3640_lockWord*)&self->unk0A0;
        }
        *(volatile long**)&holder->objCur = (volatile long*)newObjCur;
        if (oldObj) {
            // last reference dropped: destroy the old snapshot
            if (_InterlockedExchangeAdd(&oldObj->refCount, 0xFFFFFFFF) == 1) {
                BSFixedString_Release((clib::BSFixedString*)&oldObj->unk10);
                BSFixedString_Release((clib::BSFixedString*)&oldObj->unk08);
                operator_delete_sized((void*)oldObj, 0x18);
            }
            lockWord = (Struct_1409b3640_lockWord*)&self->unk0A0;
        }
    }
    // ReleaseRefCountedObject on the holder's acquired reference
    ReleaseRefCountedObject_b90e0(args[0]);
    if (lockWord) {
        _mm_lfence();
        if (lockWord->ownerThread == GetCurrentThreadId()) {
            if (lockWord->lockCount == 1) {
                lockWord->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockWord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockWord->lockCount);
            }
        }
    }
    return tag.old;
}
