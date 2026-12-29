// name: ConstructMissingContentLists  // src: GUESS (confidence: medium) (Constructs three empty arrays that callers fill as missing, inactive and unrecognized content of a save)
// sub_14062b9d0: constructs 3 pairs of sub-objects at offsets 0x00, 0x18, and 0x30
#include <new>
#include <stdint.h>

extern "C" char* BSTArrayHeapAllocator_ctor(void* obj /* src: GUESS (low) */);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" void dtor_140ce0cb0(void*);
extern "C" void dtor_140ce0970(void*);

namespace {
struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~SubA() { dtor_140ce0cb0(this); }
};

struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor(this); }
    __forceinline ~SubB() { dtor_140ce0970(this); }
};

struct Pair {
    SubA a;
    SubB b;
    __forceinline Pair() {}
    __forceinline ~Pair() {}
};
}  // namespace

// Placement-constructs three Pair sub-objects in the caller's buffer.
extern "C" char* sub_14062b9d0(char* dst /* src: GUESS (medium) */) {
    __assume(dst != nullptr);
    new (dst) Pair();
    new (dst + 0x18) Pair();
    new (dst + 0x30) Pair();
    return dst;  // src: GUESS (low)
}
