// name: GFxASCharacter::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.978; declared bool GFxASCharacter::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// Called on the character's object part: reads a member with the character's own environment instead of the caller's context.
#include "gfx_fn_call.h"

extern "C" bool sub_140d33e90(char* objectInterface, gfx::StringContext*, const void* name, gfx::Value* value) {
    char* character = objectInterface - gfx::kCharacterInterfaceOffset;
    void* environment = (*(void* (**)(void*))(*(char**)character + 0xE0))(character);
    auto getMember = *(bool (**)(void*, void*, const void*, gfx::Value*))(*(char**)objectInterface + 0x20);
    return getMember(objectInterface, environment, name, value);
}
