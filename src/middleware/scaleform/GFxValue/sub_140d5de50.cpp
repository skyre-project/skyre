// name: GFxSprite::ExecuteEvent  // src: SCALEFORM_SDK (slot of a matched vtable 0.527, 1 matched callees agree; declared bool GFxSprite::ExecuteEvent(GFxEventId const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5de50: flag-gated dispatch on object at a1 with request a2; returns bool.
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
#include "types/GFxEventId.h"

namespace {
// Struct_140d5de50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5de50_self {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x8A];
    unsigned short unk96;  // 96
    unsigned char _pad_98[0x28];
    void* unkC0;  // C0
    unsigned char _pad_C8[0x20];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0x2C];
    char* unk118;  // 118
    unsigned char _pad_120[0x228];
    signed char unk348;  // 348
    unsigned char _pad_349[0x7];
};
static_assert(sizeof(Struct_140d5de50_self) == 0x350, "Struct_140d5de50_self layout");
}

extern "C" bool GFxASCharacter_ExecuteEvent(void* self, void* req);  // 140d32800
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140d5de50(GFxSprite* sprite, GFxEventId* id) {
    GFxSprite* self = sprite;
    bool result;
    if ((*(unsigned char*)&self->Flags & 0x10) != 0)
        return (unsigned int)(bool)(false);
    ++self->RefCount;
    if ((int)id->Id == 1) {
        self->Flags &= 0xffdf;
        if (!((self->stateFlags & 0x1000) != 0 || (signed char)self->frameFlags < 0)) {
            result = false;
            goto done;
        }
    }
    result = GFxASCharacter_ExecuteEvent(sprite, id);
    if ((int)id->Id == 4) {
        self->Flags |= 0x10;
        GFxMovieRoot* rdx = self->pRoot;
        self->pPlayNextOpt = (void*)rdx->pUnloadListHead;
        *(void**)&rdx->pUnloadListHead = sprite;
        ++self->RefCount;
    }
done:
    GRefCountNTSImpl_Release(sprite);
    return (unsigned int)(bool)(result);
}
