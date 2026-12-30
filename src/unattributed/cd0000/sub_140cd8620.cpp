// name: BSTArray<`anonymous namespace'::XAudio2Monitor,BSTSmallArrayHeapAllocator<128>>::Add  // src: FO4_PDB (order: BSTArray<`anonymous namespace'::XAudio2Monitor,BSTSmallArrayHeapAllocator<128> >::Add; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 130, here 122)
// Insert/update 16-byte value into BST small array via sub_140ce0a20; returns slot index or -1.
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140cd8620_elems_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cd8620_elems_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140cd8620_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd8620_table {
    unsigned char _pad_0[0x8];
    void* elems;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd8620_table) == 0x10, "Struct_140cd8620_table layout");
}

// Opaque_140cd8620_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd8620_value;
namespace {
struct Functor {
    void* vt;
    unsigned* arr;
};
}
extern "C" char DAT_141a20e30[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140cd8620(Struct_140cd8620_table* table /* src: GUESS (low) */, Opaque_140cd8620_value* value /* src: GUESS (medium) */) {
    try {
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_128_vftable;
        f.arr = (unsigned*)table;
        unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)table + 0x22, &f, *(unsigned*)table & 0x7FFFFFFF, 0x10);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFF) {
            unsigned* elems;  // src: GUESS (medium) (inline or heap storage chosen by sign bit)
            if ((int)*(unsigned*)table >= 0)
                elems = (unsigned int*)table->elems;
            else
                elems = (unsigned int*)&table->elems;
            _mm_storeu_ps((float*)ARRAY_ELEMENT(Struct_140cd8620_elems_el, elems, slot), _mm_loadu_ps((const float*)value));
        }
        return slot;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
