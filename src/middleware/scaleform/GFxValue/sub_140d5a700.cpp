// name: GFxSpriteDef::GFxSpriteDef  // src: GUESS (confidence: medium) (sets the vtable, keeps the movie definition and empty frame tables)
// sub_140d5a700: constructs a 0x60-byte refcounted object with vtbl_141a2bab8 (base vtbl_141a2b938).
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140d5a700_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5a700_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* pmd;                        // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned char unk58;                // 58
    unsigned char _pad_59[0x7];
};
static_assert(sizeof(Struct_140d5a700_p) == 0x60, "Struct_140d5a700_p layout");
}

extern "C" char vtbl_141a2b938[];
extern "C" char vtbl_141a2bab8[];

extern "C" void* sub_140d5a700(void* self, void* pmd /* src: GUESS (medium) */) {
    Struct_140d5a700_p* p = (Struct_140d5a700_p*)self;
    p->vtbl = vtbl_141a2b938;
    _ReadWriteBarrier();
    p->refCount = 1;
    p->unk10 = 0;
    p->unk18 = 0x40000;
    p->vtbl = vtbl_141a2bab8;
    p->pmd = pmd;
    p->unk28 = 0;
    p->unk30 = 0;
    _ReadWriteBarrier();
    p->unk38 = 0;
    p->unk40 = 0;
    _ReadWriteBarrier();
    p->unk48 = 0;
    p->unk50 = 0;
    p->unk58 = 0;
    return self;
}
