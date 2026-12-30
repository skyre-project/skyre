// name: BSTSmallArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores value into heap or inline storage selected by sign bit)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141245450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141245450_self {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141245450_self) == 0x18, "Struct_141245450_self layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1418c03e8[];

namespace {
struct FunctorObj {
    void* vt;
    char* self;
};
}

// Array element store: find/alloc slot via sub_140ce0a20, then write *value into it (inline or heap storage).
extern "C" unsigned sub_141245450(Struct_141245450_self* self /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    try {
        FunctorObj f;  // src: GUESS (medium) allocator functor carrying the array owner
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_4_vftable;
        f.self = (char*)self;
        unsigned idx = BSTArrayBase_AddUninitialized(&self->count, &f,  // src: GUESS (medium) slot index returned by ReserveSlot
                                                     self->capacity & 0x7FFFFFFFu, 4u);  // low 31 bits hold capacity
        if (idx != 0xFFFFFFFFu) {
            unsigned* base;  // src: GUESS (medium) element storage: heap pointer when sign bit set is clear, else inline [retyped base -> unsigned*: GUESS (confidence: low), read off the code]
            if ((int)self->capacity >= 0)
                base = (unsigned*)self->entries;
            else
                base = (unsigned*)&self->entries;
            base[(size_t)idx] = *value;
        }
        return idx;
    } catch (...) {
        throw;
    }
}
