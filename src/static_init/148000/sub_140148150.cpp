// name: Effect::Copy  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140148150 -- copy constructor of a layout/anchor record:
//   {float x; int y; int z; Owner* owner(+0x10); int pad; Sub sub(+0x20)}.
// Zero-init, default-construct `sub`, take the owner, then copy x/y/z from the source only when the
// source owner doesn't mask that component (owner->flags bits 10/11/9) and the destination owner
// doesn't either, refreshing derived state (sub_140148bf0) after every step; finally assign `sub`.
#include "mem_tag_aligned_stl_free.h"
#include "types/TESCondition.h"

extern "C" {
void TESCondition_ctor(void* sub);                       // Sub default ctor
extern "C" void TESCondition_Copy(void* dst, void* src, char*);  // 1404a6ab0: Sub assign
void TESCondition_dtor(void* sub);                       // Sub dtor
void EffectItem_RecalculateRawCost(void* self);                      // refresh derived state
}

struct Owner { char pad[0x68]; unsigned flags; };   // flags: bit9 z, bit10 x, bit11 y masks
#define BIT(f, n) ((unsigned char)((f) >> (n)) & 1)
struct Rec {
    float x; int y; int z;
    Owner* owner;      // +0x10
    int    pad18;
    int    pad1c;
    char   sub[8];     // +0x20
};
struct SubTmp {
    char b[8];
    SubTmp() { TESCondition_ctor(b); }
    ~SubTmp() { TESCondition_dtor(b); }
};

extern "C" Rec* sub_140148150(Rec* self, Rec* src) {
    self->x = 0.0f;
    self->y = 0;
    self->z = 0;
    self->owner = 0;
    self->pad18 = 0;
    TESCondition_ctor(self->sub);
    self->owner = src->owner;
    EffectItem_RecalculateRawCost(self);
    self->y = 0;
    self->z = 0;
    self->x = 0.0f;
    EffectItem_RecalculateRawCost(self);
    self->owner = src->owner;
    EffectItem_RecalculateRawCost(self);

    float x = BIT(src->owner->flags, 10) ? 0.0f : src->x;
    if (!BIT(self->owner->flags, 10) && x >= 0.0f) {
        self->x = x;
        EffectItem_RecalculateRawCost(self);
    }
    int y = 0;
    if (!BIT(src->owner->flags, 11)) y = src->y;
    if (!BIT(self->owner->flags, 11) && y >= 0) {
        self->y = y;
        EffectItem_RecalculateRawCost(self);
    }
    int z = 0;
    if (!BIT(src->owner->flags, 9)) z = src->z;
    if (!BIT(self->owner->flags, 9) && z >= 0) {
        self->z = z;
        EffectItem_RecalculateRawCost(self);
    }
    void* srcSub = (void*)&src->sub;  // src: GUESS (confidence: low) (read off the code: member Rec)
    if (srcSub != 0) {
        TESCondition_Copy(self->sub, srcSub, 0);
    } else {
        SubTmp tmp;
        TESCondition_Copy(self->sub, tmp.b, 0);
    }
    EffectItem_RecalculateRawCost(self);
    return self;
}
