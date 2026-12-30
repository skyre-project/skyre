// name: Actor::Actor  // src: LE_MAP (??0Actor@@QAE@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140670c60 -- Actor constructor (bases/members modelled as in-place sub-objects so the EH unwind chain matches).
#include <new>
#include <intrin.h>
namespace {
// Struct_140670c60_actor: the fields this code uses; src: SHAPE (class not known)
struct Struct_140670c60_actor {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned char _pad_40[0x60];
    void* unkA0;  // A0
    unsigned char _pad_A8[0x10];
    void* unkB8;                        // B8
    void* unkC0;                        // C0
    unsigned char _pad_C8[0x8];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
    void* unkE0;                        // E0
    unsigned char _pad_E8[0x18];
    unsigned long long unk100;          // 100
    unsigned int unk108;                // 108
    unsigned char _pad_10C[0x1C];
    unsigned long long unk128;          // 128
    unsigned int unk130;                // 130
};
}
namespace {
// Struct_140670c60_target: the fields this code uses; src: SHAPE (class not known)
struct Struct_140670c60_target {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
};
}

namespace {
// Struct_140670c60_M10_d: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140670c60_M10_d {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
};
static_assert(sizeof(Struct_140670c60_M10_d) == 0x28, "Struct_140670c60_M10_d layout");
}

namespace {
// Struct_140670c60_M7_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140670c60_M7_d {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x18];
    unsigned int unk20;  // 20
};
static_assert(sizeof(Struct_140670c60_M7_d) == 0x28, "Struct_140670c60_M7_d layout");
}

namespace {
// Struct_140670c60_M8_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140670c60_M8_d {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x50];          // 10
    unsigned int unk60;                 // 60
};
static_assert(sizeof(Struct_140670c60_M8_d) == 0x64, "Struct_140670c60_M8_d layout");
}

struct ActorState;
extern "C" void TESObjectREFR_ctor(void* self);  // 1402dd7d0
extern "C" void dtor_1402dd6e0(void*);
extern "C" void dtor_1405d0d60(void*);
extern "C" void dtor_1403cb640(void*);
extern "C" ActorState* ActorState_ctor(void*);  // 1406e1460
extern "C" void dtor_1406bac50(void*);
extern "C" void dtor_1406ba890(void*);
extern "C" void dtor_1406ba8a0(void*);
extern "C" void dtor_140bc1b00(void*);
extern "C" void dtor_140383b40(void*);
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void dtor_1406baa70(void*);
extern "C" void* ActorValueStorage_ctor(void*);  // 1406e2b60
extern "C" void dtor_1406e2bc0(void*);
extern "C" char* sub_1406e2990(void*);
extern "C" void dtor_14019ae20(void*);
extern "C" __declspec(dllimport) void InitializeCriticalSection(void*);
extern "C" void dtor_1405f22c0(void*);
extern "C" void Actor_ConstructorInitialize(void* self, unsigned char registerActor);  // 1406af650
extern "C" char vtbl_14191b548[], vtbl_14191be90[], vtbl_14191bea8[], vtbl_14191bec0[], vtbl_14191bf60[],
    vtbl_14191bfc8[], vtbl_14191c018[], vtbl_14191c0d0[], vtbl_14191c0e8[], vtbl_14191c100[];
extern "C" char vtbl_1417e9940[], vtbl_14185e6d0[];

namespace {
struct M0 {
    char d[0xa0];
    __forceinline M0() { TESObjectREFR_ctor(this); }
    __forceinline ~M0() { dtor_1402dd6e0(this); }
};
struct M1 {
    char d[0x18];
    __forceinline M1() {
        ((Struct_140670c60_target*)d)->vtbl = vtbl_1417e9940;
        ((Struct_140670c60_target*)d)->unk08 = 0;
        d[0x10] = 0;
        _ReadWriteBarrier();
    }
    __forceinline ~M1() { dtor_1405d0d60(this); }
};
struct M2 {
    char d[8];
    __forceinline M2() {
        *(void**)d = vtbl_14185e6d0;
        _ReadWriteBarrier();
    }
    __forceinline ~M2() { dtor_1403cb640(this); }
};
struct M3 {
    char d[0x10];
    __forceinline M3() {
        ActorState_ctor(this);
        _ReadWriteBarrier();
    }
    __forceinline ~M3() { dtor_1406bac50(this); }
};
struct M4 {
    char d[8];
    __forceinline ~M4() { dtor_1406ba890(this); }
};
struct M5 {
    char d[8];
    __forceinline ~M5() { dtor_1406ba8a0(this); }
};
struct M6 {
    char d[0x70];
    __forceinline M6() {
        char* s = (char*)this - 0xe0;
        ((Struct_140670c60_actor*)s)->vtbl = vtbl_14191b548;
        ((Struct_140670c60_actor*)s)->unk20 = vtbl_14191be90;
        ((Struct_140670c60_actor*)s)->unk30 = vtbl_14191bea8;
        ((Struct_140670c60_actor*)s)->unk38 = vtbl_14191bec0;
        ((Struct_140670c60_actor*)s)->unkA0 = vtbl_14191bf60;
        ((Struct_140670c60_actor*)s)->unkB8 = vtbl_14191bfc8;
        ((Struct_140670c60_actor*)s)->unkC0 = vtbl_14191c018;
        ((Struct_140670c60_actor*)s)->unkD0 = vtbl_14191c0d0;
        ((Struct_140670c60_actor*)s)->unkD8 = vtbl_14191c0e8;
        ((Struct_140670c60_actor*)s)->unkE0 = vtbl_14191c100;
        ((Struct_140670c60_actor*)s)->unk100 = 0;
        ((Struct_140670c60_actor*)s)->unk108 = 0;
        ((Struct_140670c60_actor*)s)->unk128 = 0;
        ((Struct_140670c60_actor*)s)->unk130 = 0;
    }
    __forceinline ~M6() { dtor_140bc1b00(this); }
};
struct M7 {
    char d[0x40];
    __forceinline M7() {
        ((Struct_140670c60_M7_d*)d)->unk00 = 0;
        *(unsigned*)&((Struct_140670c60_M7_d*)d)->unk20 = 0xff7fffffu;
    }
    __forceinline ~M7() { dtor_140383b40(this); }
};
struct M8 {
    char d[0x78];
    __forceinline M8() {
        *(unsigned*)d = 0x80000000u;
        BSTArrayBase_ctor((char*)((Struct_140670c60_M8_d*)d)->unk10);
        _ReadWriteBarrier();
        ((Struct_140670c60_M8_d*)d)->unk60 = 0;
        _ReadWriteBarrier();
    }
    __forceinline ~M8() { dtor_1406baa70(this); }
};
struct M9 {
    char d[0x28];
    __forceinline M9() { ActorValueStorage_ctor(this); }
    __forceinline ~M9() { dtor_1406e2bc0(this); }
};
struct V {
    char d[0xc];
    __forceinline V() { sub_1406e2990(this); }
};
struct M10 {
    char d[0x28];
    __forceinline M10() {
        ((Struct_140670c60_M10_d*)d)->unk00 = 0;
        d[0x13] &= 0xf9;
        ((Struct_140670c60_M10_d*)d)->unk18 = 0;
        ((Struct_140670c60_M10_d*)d)->unk20 = 0;
    }
    __forceinline ~M10() { dtor_14019ae20(this); }
};
struct M11 {
    char d[0x28];
    __forceinline M11() { InitializeCriticalSection(this); }
    __forceinline ~M11() { dtor_1405f22c0(this); }
};
struct Actor {
    M0 m0;
    M1 m1;
    M2 m2;
    M3 m3;
    M4 m4;
    M5 m5;
    M6 m6;
    M7 m7;
    M8 m8;
    M9 m9;
    V v0;
    V v1;
    V v2;
    V v3;
    char pad[8];
    M10 m10;
    M11 m11;
    __forceinline Actor(unsigned char initFlag /* src: GUESS (low) */) { Actor_ConstructorInitialize(this, initFlag); }
};
}

extern "C" void* sub_140670c60(char* self, unsigned char initFlag /* src: GUESS (low) */) {
    __assume(self);
    new (self) Actor(initFlag);
    return self;
}
