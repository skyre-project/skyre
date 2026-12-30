// name: BSTSmallArray<BSFixedString,8>::Add  // src: GUESS (confidence: high) (adds a string at the end of an array with 8 places inside (the size stands at 48); callers add the names of arbiters)
// sub_1407a2220: BSTArray index allocate (sub_140ce0a20) and construct element via sub_140eb1040
#include "global_names.h"  // global names
namespace {
// Struct_1407a2220_array: the fields this code uses; src: SHAPE (class not known)
struct Struct_1407a2220_array {
    unsigned char _pad_0[0x8];
    unsigned* entries;  // 08  src: GUESS (medium)
};
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_1418de280[];
extern "C" char DAT_1417e1408[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    unsigned* owner;
    void* pad[2];
};
}

extern "C" unsigned sub_1407a2220(unsigned* array /* src: GUESS (medium) */, void* const* item /* src: GUESS (medium) */) {
    AllocFunctorLocal allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_64_vftable;
    allocator.owner = array;
    unsigned capacity = array[0] & 0x7FFFFFFF;  // src: GUESS (medium) (low 31 bits of header word)
    unsigned index = BSTArrayBase_AddUninitialized(array + 0x12, &allocator, capacity, 8);  // src: GUESS (medium)
    unsigned result = index;  // src: GUESS (high)
    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (index != 0xFFFFFFFF) {
        unsigned* elements;  // src: GUESS (medium) (heap or inline storage, chosen by flag bit 31)
        if ((array[0] & 0x80000000) == 0)
            elements = ((Struct_1407a2220_array*)array)->entries;
        else
            elements = array + 2;
        BSFixedString_ctor_b1040(&elements[2 * index], (void*)item);
    }
    return result;
}
