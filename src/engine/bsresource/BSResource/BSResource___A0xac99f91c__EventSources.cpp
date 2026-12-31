// BSResource___A0xac99f91c__EventSources: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0xac99f91c__EventSources.h
#include "types/BSResource___A0xac99f91c__EventSources.h"
#include <new>
#include "global_names.h"  // global names
struct BSTEventSource;
extern "C" char vtbl_141a44e10[];
extern "C" void* DAT_14331b538;
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArray_dtor_d0370(void*);  // 140ed0370
extern "C" void BSResource_RecordA_dtor_d02b0(void*);  // 140ed02b0
extern "C" void BSResourceRecord_dtor(void*);  // 140ed0310
extern "C" void BSTEventSource_dtor_d05b0(void*);  // 140ed05b0
extern "C" void BSTEventSource_BSResource_NameFoundEvent_dtor(void*);  // 140ed0430
extern "C" void sub_140ed0710(void*);
namespace {
template <void (*DA)(void*)>
struct A {
    char d[0x10];
    __forceinline A() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~A() { DA(this); }
};
struct B {
    char d[8];
    __forceinline B() { BSTArrayBase_ctor(this); }
    __forceinline ~B() { BSTArrayHeapAllocator_dtor(this); }
};
template <void (*DA)(void*)>
struct Rec {
    A<DA> a;
    B b;
    __forceinline Rec() {}
};
template <void (*DA)(void*), void (*DG)(void*)>
struct Group {
    Rec<DA> r0, r1, r2;
    void* p48;
    char b50;
    char pad[7];
    __forceinline Group() {
        p48 = 0;
        b50 = 0;
    }
    __forceinline ~Group() { DG(this); }
};
struct Base8 {
    char d[8];
    ~Base8() { sub_140ed0710(this); }
};
struct Reg {
    void* vt;
    Base8 base;
    Group<BSTArray_dtor_d0370, BSTEventSource_dtor_d05b0> g1;
    Group<BSResource_RecordA_dtor_d02b0, BSTEventSource_BSResource_NameFoundEvent_dtor> g2;
    char g3[0x58];
};
}
extern "C" void sub_140ed04f0(BSTEventSource*);
extern "C" void operator_delete_sized(void* p /* src: GUESS (low) */, unsigned long long bytes /* src: GUESS (medium) */);  // 1415a743c

// sub_140ed0130  name: BSResource::EventSources::EventSources  // src: GUESS (confidence: medium) (constructor of the class with the three event sources, anonymous in the executable's type information)
// sub_140ed0130 -- BSResource archive registry constructor (global DAT_14331b538 = this, storage DAT_14331b560): vtable,
// then three identical 0x58-byte groups at +0x10, +0x68, +0xc0. Each group = three {A(sub_140ce0cb0) at +0, B(sub_140ce0970)
// at +0x10} records at +0/+0x18/+0x30, a null pointer at +0x48 and a zero byte at +0x50. The A/B/group dtors differ per
// group (EH unwind map: A dtors ed0370/ed02b0/ed0310, B dtor ce0f30, group dtors ed05b0/ed0430, base-at-+8 dtor ed0710).
BSResource___A0xac99f91c__EventSources* BSResource___A0xac99f91c__EventSources::ctor() {
    SKD_FN(140ed0130);
    unsigned long long pb = (unsigned long long)(&this->unk08);  // src: GUESS (low) (intermediate address value, kept as-is)
    g_BSResource_pPolymorphicObject = pb ? (void*)(pb - 8) : 0;
    Reg* r = (Reg*)this;  // src: GUESS (low) (registry view of this)
    r->vt = vtbl_141a44e10;
    new (&r->g1) Group<BSTArray_dtor_d0370, BSTEventSource_dtor_d05b0>();
    new (&r->g2) Group<BSResource_RecordA_dtor_d02b0, BSTEventSource_BSResource_NameFoundEvent_dtor>();
    new (r->g3) Group<BSResourceRecord_dtor, BSTEventSource_dtor_d05b0>();
    return this;
}

// sub_140ed0b00  name: BSResource::`anonymous namespace'::EventSources::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::`anonymous namespace'::EventSources; the LE vtable of the class has the same number of slots and this function there)
// sub_140ed0b00 -- BSResource archive registry scalar-deleting dtor: vtable, tears down the three groups (+0xC0, +0x68,
// +0x10) in reverse order, clears the global registry pointer DAT_14331b538, frees 0x118 bytes when bit 0 of flags.
// body: MUDCRAB (unmapped/support/Objed0b00.cpp)
BSResource___A0xac99f91c__EventSources* BSResource___A0xac99f91c__EventSources::Destruct_140ed0b00(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140ed0b00);
    *(void**)this = vtbl_141a44e10;
    sub_140ed04f0((BSTEventSource*)&this->unkC0);
    BSTEventSource_BSResource_NameFoundEvent_dtor(&this->unk68[0]);
    BSTEventSource_dtor_d05b0(&this->unk10);
    g_BSResource_pPolymorphicObject = 0;
    if (flags & 1) operator_delete_sized(this, 0x118);
    return this;
}
