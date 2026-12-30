// Hazard__Manager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Hazard__Manager.h
#include "types/Hazard__Manager.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/Hazard.h"
#include "types/GarbageCollector.h"
#include "types/Struct_1407ed000.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
}
namespace {
// Struct_1407ed000_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ed000_hdr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ed000_hdr) == 0x14, "Struct_1407ed000_hdr layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* outLock, void* key);  // 140199fa0
extern "C" unsigned int* BSPointerHandleManager_TESObjectREFR_CreateHandle(void* out, TESObjectREFR* obj);  // 1405c8a80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* alloc, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" int DAT_14219e55c;
extern "C" char DAT_1417e16e8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Functor {
    void* vtbl;
    void* arr;
};
struct LockRef {
    volatile int* p;
    LockRef() : p(0) {}
    ~LockRef() {
        if (p) {
            _mm_lfence();
            if ((unsigned)p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}
namespace {
// Struct_1407ed3b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ed3b0_self {
    unsigned char _pad_0[0x4];
    unsigned char hazardLock[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Hazard__Manager)
};
static_assert(sizeof(Struct_1407ed3b0_self) == 0x8, "Struct_1407ed3b0_self layout");
}
extern "C" bool TESForm_IsCreated(char* obj /* src: GUESS (medium) */);  // 1401e6010
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* obj /* src: GUESS (medium) */);  // 1402e4ac0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_c8c10(void* h, void* pp);  // 1405c8c10
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" GarbageCollector* DAT_14219e5d0;
namespace {
struct LockGuard {
    volatile long* lock;

    __forceinline LockGuard(volatile unsigned long* a_lock) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)a_lock);
    }

    __forceinline ~LockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if ((DWORD)p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct HandleRef {
    char* p;

    __forceinline HandleRef() : p(nullptr) {}

    __forceinline ~HandleRef() {
        if (p) {
            char* refObj = p + 0x20;
            unsigned int res = (unsigned int)_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1;
            if ((res & 0x3ff) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}

// sub_1407ed000  name: Hazard::Manager::Add  // src: FO4_PDB (order: between 1407ecf20 and 1407edf50; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 264, here 320)
// sub_1407ed000 -- under the alloc-tag scope (tag 0x5e): resolves an id from `key` (a2): if the object's
// flag bits (+0x28 & 0x3ff) are zero the global default id DAT_14219e55c is used, otherwise it is read out via
// sub_1405c8a80. Takes a recursive per-object lock (sub_140199fa0 on self+4) and, if the id differs from the
// default and is not yet in the dword array at self+0x10, appends it (BSTArray insert via sub_140ce0a20).
void Hazard__Manager::Add(TESObjectREFR* key /* src: GUESS (medium) -- object whose id is resolved */) {
    SKD_FN(1407ed000);
    Hazard__Manager* self = this;
    TagScope tag(0x5e);  // src: GUESS (medium) -- alloc-tag scope guard
    if (!key) return;
    int id;  // src: GUESS (medium) -- resolved unique id
    if (!(key->_refCount & 0x3ff)) {
        id = BSUntypedPointerHandle_16_10_hNull;
    } else {
        int tmp;  // src: GUESS (medium) -- id read out of the referenced object
        BSPointerHandleManager_TESObjectREFR_CreateHandle(&tmp, key);
        id = tmp;
    }
    LockRef lock;  // src: GUESS (medium) -- recursive lock on self+4, released in dtor
    BSAutoLock_BSSpinLock_ctor(&lock.p, &self->hazardLock);
    if (id != BSUntypedPointerHandle_16_10_hNull) {
        Struct_1407ed000_hdr* hdr = (Struct_1407ed000_hdr*)&self->listData;  // src: GUESS (medium) -- array header at self+0x10
        unsigned matchIdx = 0xFFFFFFFFu;  // src: GUESS (medium) -- index of a matching element, or -1
        unsigned count = hdr->count;  // src: GUESS (medium) -- element count
        unsigned scanIdx = 0;  // src: GUESS (medium) -- scan cursor over the array
        if (count) {
            while (matchIdx == 0xFFFFFFFFu) {
                matchIdx = scanIdx;
                if (((int*)(*(char**)hdr))[scanIdx] != id) matchIdx = 0xFFFFFFFFu;
                if (++scanIdx >= count) {
                    if (matchIdx != 0xFFFFFFFFu) break;
                    goto append;
                }
            }
        } else {
        append:
            Functor f;  // src: GUESS (medium) -- functor passed to the array insert
            f.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.arr = hdr;
            unsigned idx = BSTArrayBase_AddUninitialized(&hdr->count, &f, hdr->capacity, 4);  // src: GUESS (medium) -- index of the appended slot
            if (idx != 0xFFFFFFFFu) ((int*)(*(char**)hdr))[idx] = id;
        }
    }
}

// sub_1407ed3b0  name: Hazard::Manager::Update  // src: FO4_PDB (order: between 1407ecf20 and 1407edf50; position, no other candidate close, 1 direct neighbour paired; FO4 size 351, here 374)
// Reconstruct sub_1407ed3b0: update and prune handle array under spinlock guard.
void Hazard__Manager::Update(float dt /* src: GUESS (medium) */) {
    SKD_FN(1407ed3b0);
    Struct_1407ed000* self /* src: GUESS (high) */ = (Struct_1407ed000*)this;
    LockGuard guard((volatile unsigned long*)((Struct_1407ed3b0_self*)self)->hazardLock);
    unsigned int entryIdx = 0;  // src: GUESS (medium)
    if (self->handleCount > 0) {
        do {
            HandleRef ref;
            unsigned int* handles = (unsigned int*)self->handles;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_c8c10(handles + entryIdx, &ref.p);
            Hazard* obj = (Hazard*)ref.p;
            bool keepEntry = false;  // src: GUESS (medium)
            if (obj) {
                unsigned int flags = obj->formFlags;
                if ((flags & 0x820) == 0) {
                    obj->Update(dt);
                    flags = obj->formFlags;
                }
                // Bit 5 marks an entry that must be kept unless the second check says otherwise.
                if (((flags >> 5) & 1) == 0 || TESObjectREFR_GetRefPersists(obj)) {
                    keepEntry = true;
                } else if (TESForm_IsCreated((char*)obj)) {
                    g_pGarbageCollector->Add(obj, true);
                }
            }
            if (!keepEntry) {
                unsigned int count = self->handleCount;  // src: GUESS (medium)
                unsigned int remaining = count - entryIdx - 1;  // src: GUESS (low)
                unsigned int moveCount = 1;  // src: GUESS (low)
                if (remaining < 1) {
                    moveCount = remaining;
                }
                BSTArrayBase_MoveItems(&self->handleCount, (char*)self->handles, entryIdx, count - moveCount, moveCount, 4);
                --self->handleCount;
                --entryIdx;
            }
            ++entryIdx;
        } while (entryIdx < self->handleCount);
    }
}
