// name: GASPrototype<GASMath,GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (slot 11 of GASPrototype<GASMath,GASEnvironment>'s vtable 141a342f0 in the GFx 3.3.94 library)
// Reads a member of the prototype; its two constructors are kept apart from the others.
#include "gfx_fn_call.h"

extern "C" bool sub_140db7c60(char* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* value) {
    constexpr size_t kBaseSize = 0x68;
    return gfx::GetPrototypeMember(objectInterface, kBaseSize, strings, name, value);
}
