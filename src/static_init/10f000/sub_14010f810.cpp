// name: BSScrapArray::Grow  // src: GUESS (confidence: medium) (builds BSScrapArray allocator functor, passes a1+0x18 and cap at a1+0x10 to ReserveSlot-style grow)
// sub_14010f810: build BSScrapArray allocator functor on stack and call sub_140ce0a20(a1+0x18, &functor, a1->cap, 0x10).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14010f810_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010f810_a1 {
    unsigned char _pad_0[0x10];
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14010f810_a1) == 0x1C, "Struct_14010f810_a1 layout");
}

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" char DAT_1417efb40[];   // BSTArrayAllocatorFunctor<BSScrapArrayAllocator> vtable
namespace {
struct AllocFunctor {
    void* vt;   // retail stores the BSTArrayAllocatorFunctor<BSScrapArrayAllocator> vtable here (this was a virtual
                // destructor: the compiler vptr made the grow callee call empty methods)
    void* owner;
    AllocFunctor(void* o) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14010f810(Struct_14010f810_a1* scrapArray /* src: GUESS (low) */) {
    AllocFunctor f(((void*)scrapArray));
    return BSTArrayBase_AddUninitialized((unsigned*)&scrapArray->count,
                         reinterpret_cast<IAllocatorFunctor*>(&f),
                         scrapArray->capacity,
                         0x10);
}
