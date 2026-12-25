// name: GASRectangleObject::SetProperties  // src: SCALEFORM_SDK (called from a matched function 0.715; declared void GASRectangleObject::SetProperties(GASEnvironment *,GRect<double> const &))
// Gives a rectangle of ActionScript its position and its size.
#include "gfx_environment.h"
#include "gfx_local.h"

namespace {
struct DoubleRect {  // GASRect
    double left;                        // 00
    double top;                         // 08
    double right;                       // 10
    double bottom;                      // 18
};
}  // namespace

template <size_t kSize>
static __forceinline void SetNumberMember(void* objectInterface, gfx::StringContext* strings, const char (&name)[kSize], double number) {
    gfx::LocalValue value;
    value.type = gfx::kNumber;
    value.number = number;
    const gfx::LocalText text(gfx::CreateText(strings, name, kSize - 1));
    gfx::SetMemberRaw(objectInterface, strings, &text.node, &value);
}

extern "C" void sub_140da9780(char* self, gfx::Environment* environment, const DoubleRect* rect) {
    gfx::StringContext* strings = &environment->strings;
    char* objectInterface = self + gfx::kInterfaceOffset;
    SetNumberMember(objectInterface, strings, "x", rect->left);
    SetNumberMember(objectInterface, strings, "y", rect->top);
    SetNumberMember(objectInterface, strings, "width", rect->right - rect->left);
    SetNumberMember(objectInterface, strings, "height", rect->bottom - rect->top);
}
