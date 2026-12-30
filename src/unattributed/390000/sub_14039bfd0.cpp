// name: BSTArray_Push  // src: GUESS (confidence: medium) (calls ReserveSlot for an index, then stores the 64-bit value at that slot)
// sub_14039bfd0: BSTArray-style append; grows via allocator functor, stores *a2 at returned index.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14039bfd0_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14039bfd0_array {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14039bfd0_array) == 0x18, "Struct_14039bfd0_array layout");
}

struct Opaque_14039bfd0_pad;

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocF {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14039bfd0(clib::BSTArray<void>* array /* src: GUESS (medium) */,
                                  u64* value /* src: GUESS (medium) */) {
    try {
        struct {
            Opaque_14039bfd0_pad* pad;
            AllocF f;
        } s;  // src: GUESS (low)
        s.f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        s.f.owner = array;
        unsigned index = BSTArrayBase_AddUninitialized(((Struct_14039bfd0_array*)array)->count, &s.f,  // src: GUESS (low)
                                                       array->capacity, 8);  // src: GUESS (medium)
        // 0xFFFFFFFF means the grow failed; nothing is stored in that case
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[(size_t)index] = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
