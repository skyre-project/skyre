// name: GASPointObject::SetProperties  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.887; declared void GASPointObject::SetProperties(GASStringContext *,GASValue const * const))
// Sets x and y of a Point object.
#include "gfx_fn_call.h"

namespace {
constexpr size_t kNameX = 0x418;
constexpr size_t kNameY = 0x420;
}  // namespace

extern "C" void sub_140dafa20(char* self, gfx::StringContext* strings, const gfx::Value* coordinates) {
    void* objectInterface = self + gfx::kInterfaceOffset;
    gfx::SetMemberRaw(objectInterface, strings, strings->BuiltinName(kNameX), &coordinates[0]);
    gfx::SetMemberRaw(objectInterface, strings, strings->BuiltinName(kNameY), &coordinates[1]);
}
