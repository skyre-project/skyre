// name: GASPointObject::GetProperties  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833; declared void GASPointObject::GetProperties(GASStringContext *,GASValue * const))
// Reads x and y of a Point object.
#include "gfx_fn_call.h"

namespace {
constexpr size_t kNameX = 0x418;
constexpr size_t kNameY = 0x420;
}  // namespace

extern "C" void sub_140daf380(char* self, gfx::StringContext* strings, gfx::Value* coordinates) {
    void* objectInterface = self + gfx::kInterfaceOffset;
    gfx::GetMemberRaw(objectInterface, strings, strings->BuiltinName(kNameX), &coordinates[0]);
    gfx::GetMemberRaw(objectInterface, strings, strings->BuiltinName(kNameY), &coordinates[1]);
}
