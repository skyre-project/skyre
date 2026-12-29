// name: hkStackTracer::CallTree::swap  // src: FO4_PDB (order: between 140ab2a20 and 140ab2eb0; same size, bytes alike, no other candidate close; FO4 size 134, here 134)
// Exchanges the contents of two objects, each of which keeps the array that it gets.
#include "types/_hk.h"

extern "C" unsigned sub_140ab33b0(unsigned capacity);  // the flags of an array that owns its memory; an empty one owns none

namespace {
// field names: those of hkStackTracer::CallTree at the same offsets
struct Object {  // src: SHAPE
    clib::hkArrayOf<void> array;        // 00
    unsigned long long allocator;           // 10
    int rootNode;                          // 18
    int firstFreeNode;                          // 1C
};
constexpr unsigned kCapacityMask = 0x3FFFFFFF;

__forceinline unsigned Capacity(const Object* object) { return (unsigned)object->array.capacityAndFlags & kCapacityMask; }

template <class T>
__forceinline void Swap(T& a, T& b) {
    const T kept = a;
    a = b;
    b = kept;
}
}

extern "C" void sub_140ab2c10(Object* first, Object* second) {
    const unsigned firstFlags = sub_140ab33b0(Capacity(second));
    const unsigned secondFlags = sub_140ab33b0(Capacity(first));
    Swap(first->array.data, second->array.data);
    Swap(first->array.size, second->array.size);
    first->array.capacityAndFlags = (int)firstFlags;
    second->array.capacityAndFlags = (int)secondFlags;
    Swap(first->allocator, second->allocator);
    Swap(first->rootNode, second->rootNode);
    Swap(first->firstFreeNode, second->firstFreeNode);
}
