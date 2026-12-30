// name: MovementAgentPathFollowerStandard::CopyRecArray  // src: GUESS (confidence: medium) (BSTArray of 0x48-byte records copy-assigned element by element, growing via ReserveSlot; called from)
// BSTArray<0x48-byte Rec> copy-assign from srcArr into dstArr (grow dstArr via allocator when needed); returns 1 on success.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/Struct_1411c1490_elem_el.h"

namespace {
// Struct_1411da3c0_dstArr_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411da3c0_dstArr_el {
    unsigned char node[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1411da3c0_srcElem: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411da3c0_srcElem {
    char* cellRef;                        // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_1411da3c0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411da3c0_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411da3c0_oldRef) == 0x10, "Struct_1411da3c0_oldRef layout");
}

namespace {
// Struct_1411da3c0_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411da3c0_srcRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411da3c0_srcRef) == 0xC, "Struct_1411da3c0_srcRef layout");
}

// Opaque_1411da3c0_dstAt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411da3c0_dstAt;

namespace {
// Struct_1411da3c0_dstElem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411da3c0_dstElem {
    unsigned char _pad_0[0x30];
    void* ref;                        // 30  src: GUESS (medium)
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1411da3c0_dstElem) == 0x48, "Struct_1411da3c0_dstElem layout");
}

struct Rec;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void* BSPathingNode_ctor_03c80(void* dst, void* src);  // 141203c80
extern "C" void* BSVirtualPathingNode_assign(void* dst, const void* src);  // 1411dc840
extern "C" bool BSTArray_SetCount_dcf10(void* arr, unsigned int n);  // 1411dcf10

extern "C" char sub_1411da3c0(unsigned* srcArr /* src: GUESS (medium) */, clib::BSTArray<void>* dstArr /* src: GUESS (medium) */) {
    unsigned count = srcArr[4];  // src: GUESS (medium)
    // Fast path: destination already holds enough elements, so copy over existing slots.
    if (dstArr->size >= count) {
        unsigned copied = 0;  // src: GUESS (medium)
        if (count) {
            char* srcEnd = (char*)&((Struct_1411c1490_elem_el*)(*(char**)srcArr))[(size_t)count];  // src: GUESS (medium)
            if (*(char**)srcArr != srcEnd) {
                char* srcElem = *(char**)srcArr + 0x40;  // src: GUESS (medium)
                do {
                    Struct_1411da3c0_dstElem* dstElem = (Struct_1411da3c0_dstElem*)&((Struct_1411da3c0_dstArr_el*)(*(char**)dstArr))[(size_t)copied];  // src: GUESS (medium)
                    copied = copied + 1;
                    BSPathingLocation_assign(dstElem, srcElem - 0x40);
                    Struct_1411da3c0_srcRef* srcRef = (Struct_1411da3c0_srcRef*)((Struct_1411da3c0_srcElem*)srcElem)[-1].cellRef;  // src: GUESS (low)
                    Struct_1411da3c0_oldRef* oldRef = (Struct_1411da3c0_oldRef*)dstElem->ref;  // src: GUESS (low)
                    if ((char*)srcRef != (char*)oldRef) {
                        if (srcRef)
                            _InterlockedIncrement((volatile long*)&srcRef->refCount);
                        dstElem->ref = srcRef;
                        if (oldRef) {
                            if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
                        }
                    }
                    dstElem->unk38 = *(unsigned*)&((Struct_1411da3c0_srcElem*)srcElem)[-1].unk08;
                    dstElem->unk3C = *(unsigned*)&((Struct_1411da3c0_srcElem*)srcElem)[-1].unk0C;
                    dstElem->unk40 = *(unsigned*)srcElem;
                    srcElem += 0x48;
                } while (srcElem - 0x40 != srcEnd);
            }
        }
        BSTArray_SetCount_dcf10(dstArr, srcArr[4]);
        return 1;
    }
    // Slow path: grow destination capacity first.
    unsigned cap = dstArr->capacity;  // src: GUESS (medium)
    unsigned char result = 0;
    if (cap < count) {
        void* allocArgs[2];  // src: GUESS (medium)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = dstArr;
        result = BSTArrayBase_SetAllocSize(&dstArr->size, allocArgs, cap, count, 0x48);
        if (!result)
            return result;
    }
    unsigned dstSize = dstArr->size;  // src: GUESS (medium)
    unsigned j = 0;  // src: GUESS (medium)
    unsigned count2 = srcArr[4];  // src: GUESS (medium)
    if (count2) {
        char* srcCur = *(char**)srcArr;  // src: GUESS (medium)
        char* srcEnd2 = (char*)&((Struct_1411c1490_elem_el*)srcCur)[(size_t)count2];  // src: GUESS (medium)
        if (*(char**)srcArr != srcEnd2) {
            do {
                if (j >= dstSize) {
                    // Past current size: reserve a new slot and copy-construct into it.
                    void* allocArgs2[2];  // src: GUESS (medium)
                    allocArgs2[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    allocArgs2[1] = dstArr;
                    unsigned newIdx = BSTArrayBase_AddUninitialized(&dstArr->size, allocArgs2, dstArr->capacity, 0x48);  // src: GUESS (medium)
                    allocArgs2[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (newIdx != 0xFFFFFFFFu)
                        BSPathingNode_ctor_03c80((char*)&((Struct_1411da3c0_dstArr_el*)(*(char**)dstArr))[(size_t)newIdx], srcCur);
                } else {
                    Opaque_1411da3c0_dstAt* dstAt = (Opaque_1411da3c0_dstAt*)&((Struct_1411da3c0_dstArr_el*)(*(char**)dstArr))[(size_t)j];  // src: GUESS (medium)
                    j = j + 1;
                    BSVirtualPathingNode_assign(dstAt, srcCur);
                }
                srcCur += 0x48;
            } while (srcCur != srcEnd2);
        }
    }
    return 1;
}
