// name: BSScrapArray::AppendArray  // src: GUESS (confidence: medium) (grows dst via allocator, then copies each 0x10-byte src element into a ReserveSlot-allocated dst slo)
// sub_141249490: appends 0x10-byte elements from one scrap array to another.
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_141249490_curPtr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141249490_curPtr_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141249490_curPtr_el) == 0x10, "Struct_141249490_curPtr_el layout");
}

namespace {
// Struct_141249490_curPtr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141249490_curPtr {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141249490_curPtr) == 0x10, "Struct_141249490_curPtr layout");
}

namespace {
// Struct_141249490_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141249490_dst {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141249490_dst) == 0x10, "Struct_141249490_dst layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* alloc;

    __forceinline IAllocatorFunctor(void* a) : vftable(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vftable = vtbl_1417e1408; }
};

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

}  // namespace
extern "C" unsigned char sub_141249490(clib::BSScrapArray<void>* srcArray /* src: GUESS (medium) */, clib::BSScrapArray<void>* dstArray /* src: GUESS (medium) */) {
    unsigned int req = srcArray->size + dstArray->size;  // src: GUESS (medium) required capacity
    unsigned int cur = dstArray->capacity;  // src: GUESS (medium) current capacity
    if (cur < req) {
        IAllocatorFunctor func(((char*)dstArray));  // src: GUESS (low) allocator for growth
        unsigned char ok = BSTArrayBase_SetAllocSize(&dstArray->size, &func, cur, req, 0x10);  // src: GUESS (low) grow result
        if (!ok)
            return ok;
    }

    unsigned int count = srcArray->size;  // src: GUESS (high) source element count
    if (count) {
        Struct_141249490_curPtr* curPtr = (Struct_141249490_curPtr*)srcArray->data;  // src: GUESS (medium) source element cursor
        char* endPtr = (char*)((Struct_141249490_curPtr_el*)curPtr)[count].unk00;  // src: GUESS (medium) source end
        for (; (char*)curPtr != endPtr; ++curPtr) {
            unsigned int idx;  // src: GUESS (medium) destination slot index
            {
                IAllocatorFunctor func(((char*)dstArray));  // src: GUESS (low) allocator for slot reservation
                idx = BSTArrayBase_AddUninitialized(&dstArray->size, &func, dstArray->capacity, 0x10);
            }
            if (idx != 0xFFFFFFFF) {
                Struct_141249490_dst* dst = &((Struct_141249490_dst*)dstArray->data)[idx];  // src: GUESS (medium) destination element
                dst->unk00 = *(uint64_t*)curPtr;
                dst->unk08 = curPtr->unk08;
            }
        }
    }
    return 1;
}
