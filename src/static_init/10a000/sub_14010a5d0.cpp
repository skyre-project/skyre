// name: InitStaticPairTable  // src: GUESS (confidence: low) (placement-new of three Pair objects at a fixed global, zeroes trailing globals, registers atexit dto)
// sub_14010a5d0: static ctor of a 3-pair table at DAT_143699210 (3 x {header, counter}), plus two trailing zeroed fields; atexit(dtor_1417c71c0).
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(char* a);  // 140ce0f30
extern "C" void BSTArray_dtor_964e0(char* a);  // 1415964e0
extern "C" int atexit(void (__cdecl *)(void));
extern "C" void __cdecl dtor_1417c71c0();
extern "C" char DAT_143699210[];
extern "C" unsigned long long DAT_143699258;
extern "C" unsigned char DAT_143699260;
namespace {
struct A { A() { BSTArrayHeapAllocator_ctor((char*)this); } ~A() { BSTArrayHeapAllocator_dtor((char*)this); } };
struct B { B() { BSTArrayBase_ctor((char*)this); } };
struct Pair : A {
    char pad[0x10];
    B b;
    Pair() {}
    ~Pair() { BSTArray_dtor_964e0((char*)this); }
};
}
extern "C" int sub_14010a5d0() {
    new (FrameCapturedEventSource) Pair();
    new (FrameCapturedEventSource + 0x18) Pair();
    new (FrameCapturedEventSource + 0x30) Pair();
    u64 z = 0;
    DAT_143699258 = z;
    DAT_143699260 = (unsigned char)z;
    return atexit(dtor_1417c71c0);
}
