// name: GASPrototype<GASColorObject,GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (slot 11 of GASPrototype<GASColorObject,GASEnvironment>'s vtable 141a30998 in the GFx 3.3.94 library)
// Reads a member of the prototype; its two constructors are kept apart from the others.
#include "gfx_fn_call.h"

extern "C" bool sub_140da0530(char* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* value) {
    constexpr size_t kBaseSize = 0x70;
    return gfx::GetPrototypeMember(objectInterface, kBaseSize, strings, name, value);
}
