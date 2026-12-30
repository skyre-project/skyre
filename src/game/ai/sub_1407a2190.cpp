// name: BSTSmallArray<BSFixedString,32>::Add  // src: GUESS (confidence: high) (adds a string at the end of an array with 32 places inside (the size stands at 108); callers add the names of agents)
// sub_1407a2190: BSTArray-style indexed element op (alloc-index via sub_140ce0a20, then sub_140eb1040 on element)
#include "global_names.h"  // global names

namespace {
// Struct_1407a2190_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407a2190_data_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1407a2190_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a2190_arr {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a2190_arr) == 0x10, "Struct_1407a2190_arr layout");
}

// Opaque_1407a2190_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407a2190_src;
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_14192fb58[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned sub_1407a2190(Struct_1407a2190_arr* arr /* src: GUESS (medium) */, Opaque_1407a2190_src* src /* src: GUESS (medium) */) {
    void* allocCtx[4];  // src: GUESS (medium) allocator functor storage
    allocCtx[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_256_vftable;
    allocCtx[1] = arr;
    unsigned capacity = *(unsigned*)arr & 0x7FFFFFFFu;  // src: GUESS (high) low 31 bits hold capacity
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)arr + 0x42, allocCtx, capacity, 8);  // src: GUESS (medium)
    unsigned result = idx;  // src: GUESS (medium)
    allocCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu) {
        // high bit set means inline storage, otherwise heap pointer at +8
        char* data = ((*(unsigned*)arr & 0x80000000u) == 0) ? arr->entries : (char*)&arr->entries;  // src: GUESS (medium)
        BSFixedString_ctor_b1040((char*)&((Struct_1407a2190_data_el*)data)[(size_t)idx], src);
    }
    return result;
}
