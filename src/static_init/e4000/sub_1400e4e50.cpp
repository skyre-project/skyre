// name: InitStaticPairTable  // src: GUESS (confidence: low) (atexit-registered static ctor placement-news three Pair objects at DAT_14331c3c0 and zeroes trailing)
// sub_1400e4e50: static ctor of a 3-pair table at DAT_14331c3c0 (3 x {header, counter}), plus two trailing zeroed fields; atexit(dtor_1417b1cc0).
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(char* a);  // 140ce0f30
extern "C" void BSTArray_dtor_da730(char* a);  // 140eda730
extern "C" int atexit(void (__cdecl *)(void));
extern "C" void __cdecl dtor_1417b1cc0();
extern "C" char DAT_14331c3c0[];
extern "C" unsigned long long DAT_14331c408;
extern "C" unsigned char DAT_14331c410;
namespace {
struct A { A() { BSTArrayHeapAllocator_ctor((char*)this); } ~A() { BSTArrayHeapAllocator_dtor((char*)this); } };
struct B { B() { BSTArrayBase_ctor((char*)this); } };
struct Pair : A {
    char pad[0x10];
    B b;
    Pair() {}
    ~Pair() { BSTArray_dtor_da730((char*)this); }
};
}
extern "C" int sub_1400e4e50() {
    new (BSResource_CacheEventSource) Pair();
    new (BSResource_CacheEventSource + 0x18) Pair();
    new (BSResource_CacheEventSource + 0x30) Pair();
    u64 z = 0;
    DAT_14331c408 = z;
    DAT_14331c410 = (unsigned char)z;
    return atexit(dtor_1417b1cc0);
}
