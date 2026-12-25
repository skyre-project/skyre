// name: ScriptArray::ScriptArray  // src: GUESS (confidence: low) (placement-new constructs Arr with base at +0 and allocator member at +0x10)
#include <new>
struct Opaque_1401c6150_self;
// sub_1401c6150 -- array container ctor: base part at +0 (sub_140ce0cb0), allocator-functor member at +0x10 (sub_140ce0970).
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
namespace {
struct Base {
    char d[16];
    __forceinline Base() { BSTArrayHeapAllocator_ctor(d); }
    __forceinline ~Base() { BSTArrayHeapAllocator_dtor(d); }
};
struct Mem {
    char d[8];
    __forceinline Mem() { BSTArrayBase_ctor(d); }
    __forceinline ~Mem() { BSTArrayBase_dtor_e0ca0(d); }
};
struct Arr : Base {
    Mem m;
    Arr() {}
};
}
extern "C" void* sub_1401c6150(Opaque_1401c6150_self* self) {
    new (self) Arr();
    return self;
}
