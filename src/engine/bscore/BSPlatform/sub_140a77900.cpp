// name: ConstructBSPlatformEntry  // src: GUESS (confidence: low) (placement-new of a struct holding two BSFixedStrings, a flag, and a BSTArray)
// sub_140a77900: default constructor initializing BSFixedString pair and BSTArray
#include <new>
#include "global_names.h"  // global names
struct Opaque_140a77900_storage;

extern "C" char str_1419b4300[];
extern "C" char str_1419b4310[];
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970

namespace {
struct FixedStr {
    char* p;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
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
    __forceinline Obj()
        : s1(str_Untitled), s2(str_JustinHalterPanicButton), flag(0), arr() {}
};
}  // namespace

// placement-new target; caller guarantees non-null storage
extern "C" void* sub_140a77900(Opaque_140a77900_storage* storage /* src: GUESS (medium) */) {
    __assume(storage != 0);
    return new (storage) Obj();
}
