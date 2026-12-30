// name: BSTArray_AddUninitialized_Scrap  // src: GUESS (confidence: medium) (makes a scrap array allocator functor and calls BSTArrayBase::AddUninitialized with 8-byte elements)
// Builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this->+0x18 with cap this->+0x10, arg 8.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410553d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410553d0_self {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char size[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410553d0_self) == 0x20, "Struct_1410553d0_self layout");
}

struct IAllocatorFunctor;

namespace {
struct ScrapFunctor {
    const void* vt;
    void* owner;
};
}

extern "C" char DAT_1417efb40[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" unsigned __int64 sub_1410553d0(Struct_1410553d0_self* self) {
    try {
        ScrapFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized((unsigned*)&self->size, (IAllocatorFunctor*)&f, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
