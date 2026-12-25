// name: GASValue::SetAsCharacter  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GASValue::SetAsCharacter(GFxASCharacter *))
// Lets the value refer to a character, through the handle that stays valid when the character is replaced.
#include "types/GFxASCharacter.h"
#include "types/GFxCharacterHandle.h"
#include "gfx_fn_call.h"

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* character);  // 140d31c90: CreateCharacterHandle

extern "C" void sub_140d0d5c0(gfx::Value* self, GFxASCharacter* character) {
    void* handle = nullptr;
    if (character) {
        handle = character->pNameHandle;
        if (!handle)
            handle = GFxASCharacter_CreateCharacterHandle(character);
    }
    if (self->type == gfx::kCharacter && self->object == handle)
        return;
    GASValue_DropRefs(self);
    self->type = gfx::kCharacter;
    self->object = handle;
    if (handle)
        ++*(int*)handle;  // the reference count
}
