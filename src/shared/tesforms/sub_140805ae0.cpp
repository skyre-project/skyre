// name: tesforms_SingletonObj::tesforms_SingletonObj  // src: GUESS (confidence: low) (placement-new constructor of a 0xc0-byte singleton that registers itself in DAT_1431a5720 and zero-f)
// sub_140805ae0 -- singleton-style ctor: the singleton base registers the object in
// DAT_1431a5720, then a (BSTArray-allocator pair) member is built at +0x08/+0x18 and the
// remaining fields are zero-filled; finally clears DAT_143252a58.
// EH: state 0 -> sub_1408094d0(this) (singleton base dtor), state 1 -> sub_140ce0f30(this+8).
#include "types/Struct_1405574f0.h"
#include <new>
#include "global_names.h"  // global names
struct Opaque_140805ae0_self;
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void sub_1408094d0(void*);
extern "C" void* DAT_1431a5720;
extern "C" int DAT_143252a58;

namespace {
struct Tag {};
}
inline void* operator new(unsigned long long, Tag, void* p) noexcept(false) { return p; }

namespace {
#pragma pack(push, 4)
struct Single {
    void* pad0;
    Single() { VATS_pInstance = this; }
    ~Single() { sub_1408094d0(this); }
};
struct S1 {
    char d[0x10];
    S1() { BSTArrayHeapAllocator_ctor(this); }
    ~S1() { BSTArrayHeapAllocator_dtor(this); }
};
struct S2 {
    char d[8];
    S2() { BSTArrayBase_ctor(this); }
};
struct Pair {
    S1 a;
    S2 b;
};
struct Obj : Single {
    Pair pr;                            // +0x08
    int f20;                            // +0x20
    int pad24;
    long long f28, f30, f38;
    int f40;
    int pad44;
    long long f48, f50, f58, f60, f68, f70;
    short f78;
    short pad7a;
    long long f7c;  // +0x7c (unaligned)
    int f84;
    long long f88, f90, f98;
    int fa0;
    int pada4;
    long long fa8, fb0, fb8;
    Obj() : f20(0), f28(0), f30(0), f38(0), f40(0), f48(0), f50(0), f58(0), f60(0), f68(0),
            f70(0), f78(1), f7c(0), f84(0), f88(0), f90(0), f98(0), fa0(-1), fa8(0), fb0(0),
            fb8(0) {
        eVATSCameraAction = 0;
    }
};
#pragma pack(pop)
static_assert(sizeof(Obj) == 0xc0, "layout");
}

extern "C" Struct_1405574f0* sub_140805ae0(Opaque_140805ae0_self* self) {
    __assume(self != 0);
    return (Struct_1405574f0*)(new (Tag(), self) Obj());
}
