// name: GFxSprite::GotoLabeledFrame  // src: SCALEFORM_SDK (same string literals 0.849, 2 matched callees agree; declared bool GFxSprite::GotoLabeledFrame(char const *,int))
// Goes to the frame with the label, or `offset` frames behind it. Returns false if there is no such label.
#include "types/GFxSprite.h"

namespace {
struct CharacterHandle {  // GFxCharacterHandle
    char unk00[0x18];                   // 00
    const char* const* name;            // 18  the node of a string
};
static_assert(offsetof(CharacterHandle, name) == 0x18, "GFxCharacterHandle layout");
}  // namespace

extern "C" CharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxSprite* sprite);  // 140d31c90: GFxASCharacter::CreateCharacterHandle
extern "C" void GFxLogBase_GFxCharacter_LogWarning(void* log, const char* format, ...);  // 140d634e0: GFxLogBase<GFxCharacter>::LogWarning

static __forceinline bool FindLabel(void* spriteDefinition, const char* label, unsigned* frame) {
    using GetLabeledFrame = bool (*)(void* self, const char* label, unsigned* frame, bool translateNumbers);
    return (*(GetLabeledFrame*)(*(char**)spriteDefinition + 0x68))(spriteDefinition, label, frame, false);
}

extern "C" bool sub_140d62c30(GFxSprite* self, const char* label, int offset) {
    unsigned frame = ~0u;
    if (FindLabel(self->pDef, label, &frame)) {
        ((void (*)(GFxSprite*, unsigned))self->vtbl->vf51)(self, frame + offset);  // GotoFrame
        return true;
    }
    auto* handle = (CharacterHandle*)self->pNameHandle;
    if (!handle)
        handle = GFxASCharacter_CreateCharacterHandle(self);
    GFxLogBase_GFxCharacter_LogWarning(&self->unk18, "Error: %s, MovieImpl::GotoLabeledFrame('%s') unknown label\n", *handle->name, label);
    return false;
}
