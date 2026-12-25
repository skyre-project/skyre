// name: GFxASCharacter::SetOriginalName  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.926, 1 matched callees agree; declared void GFxASCharacter::SetOriginalName(GASString const &))
// Gives the character the name that it has in the file. Scripts see the name in the character's handle, so it gets it, too.
#include "types/GFxASCharacter.h"
#include "gfx_action_object.h"

namespace {
struct CharacterHandle {
    char unk00[0x20];                     // 00
    gfx::ActionStringNode* originalName;  // 20
};
static_assert(offsetof(CharacterHandle, originalName) == 0x20, "GFxCharacterHandle layout");
}  // namespace

extern "C" void GFxASCharacter_SetName(GFxASCharacter* character, gfx::ActionStringNode* const* name);  // 140d38130: GFxASCharacter::SetName
extern "C" CharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* character);  // 140d31c90: GFxASCharacter::CreateCharacterHandle

extern "C" void sub_140d38320(GFxASCharacter* self, gfx::ActionStringNode* const* name) {
    GFxASCharacter_SetName(self, name);
    auto* handle = (CharacterHandle*)self->pNameHandle;
    if (!handle)
        handle = GFxASCharacter_CreateCharacterHandle(self);
    if (!handle)
        return;
    gfx::ActionStringNode* node = *name;
    ++node->refCount;
    gfx::ReleaseString(handle->originalName);
    handle->originalName = node;
}
