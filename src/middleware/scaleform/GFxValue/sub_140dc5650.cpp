// name: GASPrototype<GASSelection, GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 1 matched callees agree; declared bool GASPrototype<GASSelection,GASEnvironment>::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// The prototype of Selection: its two constructors are no ordinary members.
#include "gfx_fn_call.h"

extern "C" bool sub_140dc5650(char* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* value) {
    constexpr size_t kPrototypePart = 0x68;
    return gfx::GetPrototypeMember(objectInterface, kPrototypePart, strings, name, value);
}
