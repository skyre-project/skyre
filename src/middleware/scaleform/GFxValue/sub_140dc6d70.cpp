// name: GASPrototype<GASAmpMarker,GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (slot 11 of GASPrototype<GASAmpMarker,GASEnvironment>'s vtable 141a36e90 in the GFx 3.3.94 library)
// Finds a member of this prototype: its two constructors are no ordinary members.
#include "gfx_fn_call.h"

extern "C" bool sub_140dc6d70(char* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* value) {
    constexpr size_t kPrototypePart = 0x68;
    return gfx::GetPrototypeMember(objectInterface, kPrototypePart, strings, name, value);
}
