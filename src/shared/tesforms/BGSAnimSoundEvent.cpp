// BGSAnimSoundEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAnimSoundEvent.h
#include "types/BGSAnimSoundEvent.h"
// sub_1402fe1c0: calls sub_140eb1100 on a1+0x18, a1+0x10, then tail-calls it on a1.
namespace {
// Struct_1402fe1c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fe1c0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402fe1c0_self) == 0x20, "Struct_1402fe1c0_self layout");
}
extern "C" void BSFixedString_Release(void*);
// 140eb1100
typedef void* (*sub_140eb1100_fn)(void*);

// sub_1402fe1c0  name: BGSAnimSoundEvent::~BGSAnimSoundEvent  // src: FO4_PDB (??1BGSAnimSoundEvent@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.9)
// sub_1402fe1c0: calls sub_140eb1100 on a1+0x18, a1+0x10, then tail-calls it on a1.
void* BGSAnimSoundEvent::Destruct_1402fe1c0() {
    SKD_FN(1402fe1c0);
    Struct_1402fe1c0_self* self /* src: GUESS (medium) */ = (Struct_1402fe1c0_self*)this;
    ((sub_140eb1100_fn)BSFixedString_Release)(&self->unk18);
    ((sub_140eb1100_fn)BSFixedString_Release)(&self->unk10);
    return ((sub_140eb1100_fn)BSFixedString_Release)(self);
}
