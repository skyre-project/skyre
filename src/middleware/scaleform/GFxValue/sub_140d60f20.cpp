// name: GFxSprite::GetCursorType  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.787, 2 matched callees agree; declared unsigned int GFxSprite::GetCursorType(void)const)
// sub_140d60f20: guarded vtable check on this+0x98 with optional sub_140d0dde0 test, then cleanup via sub_140d0be30.
#include "types/GFxSprite.h"

namespace {
// Struct_140d60f20_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d60f20_unk98 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d60f20_unk98) == 0x60, "Struct_140d60f20_unk98 layout");
}

namespace {
// Struct_140d60f20_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d60f20_v2 {
    unsigned char _pad_0[0xF0];
    long long unkF0;  // F0
};
static_assert(sizeof(Struct_140d60f20_v2) == 0xF8, "Struct_140d60f20_v2 layout");
}
extern "C" bool GFxSprite_ActsAsButton(GFxSprite* p);  // 140d5b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASValue_ToBool(char* p1, long long environment);  // 140d0dde0

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140d60f20(GFxSprite* self) {
    if (!GFxSprite_ActsAsButton(self))
        return (unsigned int)(bool)(false);
    Struct_140d60f20_v2* v2 = (Struct_140d60f20_v2*)((char* (*)(void*))self->vtbl->vf1B)(self);
    alignas(8) unsigned char v6_ff[0x20];  // frame_fix: retail frame object v6 (v6), class 20
    typedef char v6_ff_t;
    v6_ff_t& v6 = *reinterpret_cast<v6_ff_t*>(v6_ff + 0x0);
    v6 = 0;
    long long environment = (long long)v2;
    bool ok = (*(bool (**)(void*, char*, long long, char*))((Struct_140d60f20_unk98*)self->unk98)->unk58)(
        &self->unk98, (char*)&v2->unkF0, v2->unkF0 + 0x410, &v6);
    bool v4;
    if (!ok)
        v4 = true;
    else if (v6 == 0 || v6 == 0xA)
        v4 = false;
    else
        v4 = GASValue_ToBool(&v6, environment);
    GASValue_dtor(&v6);
    return (unsigned int)(bool)(v4);
}
