// name: ConstructHeaderCounterPair  // src: GUESS (confidence: low) (placement-new of a Pair; header ctor at +0, counter ctor at +0x10, returns this)
// sub_140144660: in-place constructor of a {header, counter} pair: header at +0, counter at +0x10; returns this.
#include <new>
struct Opaque_140144660_self;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(char* a);  // 140ce0f30
namespace {
struct A { A() { BSTArrayHeapAllocator_ctor((char*)this); } ~A() { BSTArrayHeapAllocator_dtor((char*)this); } };
struct B { B() { BSTArrayBase_ctor((char*)this); } };
struct Pair : A {
    char pad[0x10];
    B b;
    Pair() {}
};
}
extern "C" void* sub_140144660(Opaque_140144660_self* self) {
    __assume(self != 0);
    return new (self) Pair();
}
