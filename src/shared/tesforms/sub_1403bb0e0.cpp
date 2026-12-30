// name: `anonymous namespace'::GetEventsFromIdles  // src: FO4_PDB (?GetEventsFromIdles@?A0xcb83a426@@YAXAEBV?$BSScrapArray@PEBVTESIdleForm@@@@AEAV?$BSScrapArray@VBSFixedString@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 3.8)
// sub_1403bb0e0 -- (src, dst): append, for every non-null form pointer in src (BSTArray: data @+8, size @+0x18), a copy of
// the string-like field at form+0x50 (sub_140eb1040) to dst, a scrap-allocated pointer array (data @+8, capacity @+0x10,
// size @+0x18). dst is grown up front to size+src.size when needed. Allocator functor = {vtbl_1417efb40, dst}.
#include "types/_nested.h"
#include "types/Struct_1403b96d0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403bb0e0_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bb0e0_form {
    unsigned char _pad_0[0x50];
    unsigned char name[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403bb0e0_form) == 0x58, "Struct_1403bb0e0_form layout");
}
struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

namespace {
struct Functor {
    void* vt;  // src: GUESS (medium) allocator vtable
    void* owner;  // src: GUESS (medium) dst array the allocator serves
};
}

extern "C" void sub_1403bb0e0(Struct_1403b96d0* src /* src: GUESS (medium) */, clib::BSScrapArray<void>* dst /* src: GUESS (medium) */) {
    unsigned srcCount = src->entryCount;  // src: GUESS (medium) source array size
    unsigned dstCapacity = dst->capacity;  // src: GUESS (medium) dst array capacity
    unsigned requiredSize = srcCount + dst->size;  // src: GUESS (medium) required size after append
    if (requiredSize > dstCapacity) {
        // grow dst before appending so every new slot fits
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = dst;
        BSTArrayBase_SetAllocSize(&dst->size, &f, dstCapacity, requiredSize, 8);
        srcCount = src->entryCount;
    }
    if (srcCount) {
        unsigned i = 0;  // src: GUESS (high) loop index over src entries
        do {
            Struct_1403bb0e0_form* form = (Struct_1403bb0e0_form*)((char**)src->unk08)[i];  // src: GUESS (medium) form pointer from src array
            if (form) {
                const char* formString = (char*)&form->name;  // src: GUESS (medium) string-like field of form
                Functor f;
                f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                f.owner = dst;
                unsigned slot = BSTArrayBase_AddUninitialized(&dst->size, &f, dst->capacity, 8);  // src: GUESS (medium) index of new dst slot
                if (slot != 0xffffffffu)
                    BSFixedString_ctor_b1040(&((unsigned long long*)dst->data)[slot], (void*)formString);
            }
            ++i;
        } while (i < src->entryCount);
    }
}
