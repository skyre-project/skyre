// name: BSPlatform_ConstructNamedFlagEntry  // src: GUESS (confidence: low) (placement-new wrapper building two BSFixedStrings, a flag, and a BSTArray; owning class unclear)
// sub_140a77970: parameterized constructor initializing BSFixedString pair, flag, and BSTArray
#include <new>
struct Opaque_140a77970_storage;

// sub_140eb0f90 = BSFixedString ctor8, sub_140eb1100 = BSFixedString::Release
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970

namespace {
struct FixedStr {
    char* p;
    __forceinline FixedStr(const char* s /* src: GUESS (low) */) { BSFixedString_ctor_b0f90(&p, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(&p); }
};

struct ArrayHeap {
    void* p1;
    void* p2;
    __forceinline ArrayHeap() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayHeap() { BSTArrayHeapAllocator_dtor(); }
};

struct ArrayObj : ArrayHeap {
    unsigned sz;
    unsigned pad;
    __forceinline ArrayObj() : ArrayHeap() { BSTArrayBase_ctor(&sz); }
};

struct Obj {
    FixedStr s1;
    FixedStr s2;
    char flag;
    char pad[7];
    ArrayObj arr;
    // name and tag arguments are forwarded unchanged to the two string members
    __forceinline Obj(const char* name1 /* src: GUESS (medium) */,
                      const char* name2 /* src: GUESS (medium) */,
                      char flagValue /* src: GUESS (medium) */)
        : s1(name1), s2(name2), flag(flagValue), arr() {}
};
}  // namespace

extern "C" void* sub_140a77970(Opaque_140a77970_storage* storage /* src: GUESS (medium) */,
                               const char* name1 /* src: GUESS (medium) */,
                               const char* name2 /* src: GUESS (medium) */,
                               char flagValue /* src: GUESS (medium) */) {
    __assume(storage != 0);
    return new (storage) Obj(name1, name2, flagValue);
}
