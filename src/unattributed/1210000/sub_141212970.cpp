// name: ClearRefCountedChildren  // src: GUESS (confidence: low) (loops over child array at self+0x10 releasing refcounts and freeing at zero; takes BSAutoLock on sel)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_141212860.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141212970_lastRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141212970_lastRef {
    unsigned char _pad_0[0x2C0];
    unsigned char location[0x8];  // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141212970_lastRef) == 0x2C8, "Struct_141212970_lastRef layout");
}

namespace {
// Struct_141212970_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141212970_child {
    unsigned char _pad_0[0x8];
    unsigned char navmeshBounds[0x2B0];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk2B8;                // 2B8
    unsigned char _pad_2BC[0x4];
    unsigned char location[0x30];         // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float searchRadius;                       // 2F0  src: GUESS (medium)
    float searchHeight;                       // 2F4  src: GUESS (low)
};
static_assert(sizeof(Struct_141212970_child) == 0x2F8, "Struct_141212970_child layout");
}

namespace {
// Struct_141212970_lastChild: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141212970_lastChild {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char navmeshBounds[0x2B8];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char location[0x8];          // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141212970_lastChild) == 0x2C8, "Struct_141212970_lastChild layout");
}

namespace {
// Struct_141212970_ownerLockObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141212970_ownerLockObj {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141212970_ownerLockObj) == 0x8, "Struct_141212970_ownerLockObj layout");
}

extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void sub_1412486f0();
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSTArray_dtor_12bf0(void* p);  // 141212bf0
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_1420d4320;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned saved;
    TagScope(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), saved(*s) { *s = v; }
    ~TagScope() { *slot = saved; }
};
}

// Nested-object release loop with TLS tag scope and owner-thread lock release.
extern "C" unsigned int sub_141212970(Struct_141212860* self /* src: GUESS (medium) */) {
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tag((unsigned*)&tlsData->memContext, 0x4B);  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    Struct_141212970_ownerLockObj* ownerLock = 0;  // src: GUESS (medium)
    unsigned int result = (unsigned int)(size_t)BSAutoLock_BSSpinLock_ctor((void**)&ownerLock, (volatile unsigned long*)&self->unk04);  // src: GUESS (medium)
    if (self->pendingOperationCount != 0) {
        do {
            if (index >= iMaxObstacleBuildPerFrame_Pathfinding) break;
            Struct_141212970_child* child = (Struct_141212970_child*)*(char**)self->pendingOperations;  // src: GUESS (medium)
            if (child) _InterlockedIncrement((volatile long*)child);
            ++index;
            // retail +0xa8: r9 = child + 8, xmm2 = [child + 0x2f4], xmm1 = [child + 0x2f0], rcx = child + 0x2c0 (Hex-Rays dropped the two
            // floats: the open-edge search radius was garbage, so no actor ever got navmesh bounds)
            ((void (*)(void*, float, float, void*))sub_1412486f0)(&child->location, child->searchRadius, child->searchHeight, &child->navmeshBounds);
            child->unk2B8 = 0;
            if (self->pendingOperationCount == 1) {
                volatile long** childSlots = *(volatile long***)&self->pendingOperations;  // src: GUESS (medium)
                if (childSlots) {
                    volatile Struct_141212970_lastRef* lastRef = (Struct_141212970_lastRef*)*childSlots;  // src: GUESS (medium)
                    if (lastRef && _InterlockedExchangeAdd((volatile long*)lastRef, -1) == 1) {
                        BSPathingLocation_dtor_b6ab0((void*)lastRef->location);  // retail +0xf3 lea rcx,[rdi+0x2c0] (was +0xB0)
                        BSTArray_dtor_12bf0((void*)((volatile long*)lastRef + 2));
                        operator_delete_sized((void*)lastRef, 0x2f8);  // retail frees (p, size); this was sub_1415a743c() with no arguments
                    }
                    self->pendingOperationCount = 0;
                }
            } else {
                volatile Struct_141212970_lastChild* lastChild = (Struct_141212970_lastChild*)**(volatile long***)&self->pendingOperations;  // src: GUESS (medium)
                if (lastChild && _InterlockedExchangeAdd(&lastChild->refCount, -1) == 1) {
                    BSPathingLocation_dtor_b6ab0((void*)&lastChild->location);
                    BSTArray_dtor_12bf0((void*)&lastChild->navmeshBounds);
                    operator_delete_sized((void*)lastChild, 0x2f8);  // retail frees (p, size); this was sub_1415a743c() with no arguments
                }
                BSTArrayBase_MoveItems(&self->pendingOperationCount, (char*)self->pendingOperations, 0, 1, self->pendingOperationCount - 1, 8);
                --*(int*)&self->pendingOperationCount;
            }
            result = _InterlockedExchangeAdd((volatile long*)child, -1);
            if (result == 1) {
                BSPathingLocation_dtor_b6ab0(&child->location);
                BSTArray_dtor_12bf0(&child->navmeshBounds);
                operator_delete_sized(child, 0x2f8);  // retail frees (p, size); this was sub_1415a743c() with no arguments
            }
        } while (self->pendingOperationCount != 0);
    }
    Struct_141212970_ownerLockObj* ownerLockObj = ownerLock;  // src: GUESS (medium)
    if (ownerLock) {
        _mm_lfence();
        result = GetCurrentThreadId();
    }
    if (ownerLock && ownerLockObj->owningThread == result) {
        if (ownerLockObj->lockCount == 1) {
            ownerLockObj->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&ownerLockObj->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&ownerLockObj->lockCount);
        }
        return tag.saved;
    }
    return result;
}
