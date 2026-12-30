// name: BSPlatform::CategoryList::CategoryList  // src: GUESS (confidence: medium) (initialize object and construct sub-objects at +0x18 and +0x28)
// sub_14129b5b0: initialize object and construct sub-objects at +0x18 and +0x28
#include <stdint.h>
#include <new>

extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

namespace {
struct Sub18 {
    char data[0x10];
    __forceinline Sub18() {
        BSTArrayHeapAllocator_ctor(reinterpret_cast<char*>(this));
    }
    __forceinline ~Sub18() {
        BSTArrayHeapAllocator_dtor();
    }
};
struct Sub28 {
    char data[0x8];
    __forceinline Sub28() {
        BSTArrayBase_ctor(reinterpret_cast<char*>(this));
    }
};
struct Pair18 {
    Sub18 a;
    Sub28 b;
    __forceinline Pair18() : a(), b() {}
};
struct Obj14129b5b0 {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    uint32_t pad14;
    Pair18 p18;

    __forceinline Obj14129b5b0(uint64_t a2) : f0(a2), f8(~0ULL), f10(0), p18() {}
};
}  // namespace

extern "C" void* sub_14129b5b0(Obj14129b5b0* self /* src: GUESS (medium) */, uint64_t handle /* src: GUESS (medium) */) {
    __assume(self != nullptr);
    return new (self) Obj14129b5b0(handle);
}
