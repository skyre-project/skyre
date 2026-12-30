// name: BSRefCountedRequest::BSRefCountedRequest  // src: GUESS (confidence: low) (Sets two vtables, refcount at +0x08, stores a2 twice, zeroes the rest)
// sub_140e7d120: GRefCountImplCore-derived object constructor
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140e7d120_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7d120_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* owner;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
};
static_assert(sizeof(Struct_140e7d120_p) == 0xD8, "Struct_140e7d120_p layout");
}

// Opaque_140e7d120_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e7d120_a2;

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a405e8[];

extern "C" void* sub_140e7d120(void* self, Opaque_140e7d120_a2* owner /* src: GUESS (low) */) {
    Struct_140e7d120_p* p = (Struct_140e7d120_p*)self;
    p->vtbl = vtbl_1418ef390;
    p->refCount = 1;
    _ReadWriteBarrier();
    p->vtbl = vtbl_141a405e8;
    p->owner = owner;
    p->unk18 = owner;
    p->unk20 = 0;
    p->unk28 = 0;
    p->unk30 = 0;
    _ReadWriteBarrier();
    p->unk38 = 0;
    p->unk40 = 0;
    p->unk48 = 0;
    _ReadWriteBarrier();
    p->unk50 = 0;
    p->unk58 = 0;
    p->unk60 = 0;
    _ReadWriteBarrier();
    p->unk68 = 0;
    p->unk70 = 0;
    p->unk78 = 0;
    _ReadWriteBarrier();
    p->unk80 = 0;
    p->unk88 = 0;
    p->unk90 = 0;
    _ReadWriteBarrier();
    p->unk98 = 0;
    p->unkA0 = 0;
    p->unkA8 = 0;
    _ReadWriteBarrier();
    p->unkB0 = 0;
    p->unkB8 = 0;
    p->unkC0 = 0;
    _ReadWriteBarrier();
    p->unkC8 = 0;
    p->unkD0 = 0;
    return self;
}
