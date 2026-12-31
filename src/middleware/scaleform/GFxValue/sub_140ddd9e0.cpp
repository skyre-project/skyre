// name: GASBitmapFilterObject::CreateFromDesc  // src: GUESS (confidence: medium) (makes the ActionScript filter object for a filter's kind and copies the description into it)
// sub_140ddd9e0: makes a script object of the class that belongs to the kind of filter, and gives it a copy of the filter.
// Members: src: SCALEFORM_SDK (GFxFilterDesc.h, GRenderer.h)
#include <stddef.h>
#include <stdint.h>
#include "types/GASBitmapFilterObject.h"
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include "gfx_filter.h"

namespace {
// Places of the class names among GASGlobalContext::Builtins; src: GUESS (high) (each belongs to one kind of filter)
enum Builtin { kBuiltin_DropShadowFilter = 38,
               kBuiltin_GlowFilter,
               kBuiltin_BlurFilter,
               kBuiltin_BevelFilter,
               kBuiltin_ColorMatrixFilter };
constexpr size_t BuiltinOffset(Builtin name) { return offsetof(GASGlobalContext, Builtins) + name * sizeof(void*); }
}  // namespace

extern "C" GASBitmapFilterObject* GASEnvironment_OperatorNew_2c5e0(GASEnvironment* environment, GASObject* package, void** className, int numArgs, int argsTopOffset);  // 140d2c5e0

extern "C" GASBitmapFilterObject* sub_140ddd9e0(GASEnvironment* environment /* src: GUESS (medium) */, const GFxFilterDesc* filter /* src: GUESS (medium) */) {
    const uint8_t type = gfx::TypeOf(*filter);
    size_t className;
    if (type == gfx::kBlur)
        className = BuiltinOffset(kBuiltin_BlurFilter);
    else if (type == gfx::kDropShadow)
        className = BuiltinOffset(kBuiltin_DropShadowFilter);
    else if (type == gfx::kGlow)
        className = BuiltinOffset(kBuiltin_GlowFilter);
    else if (type == gfx::kBevel)
        className = BuiltinOffset(kBuiltin_BevelFilter);
    else if (type == gfx::kAdjustColor)
        className = BuiltinOffset(kBuiltin_ColorMatrixFilter);
    else
        return nullptr;
    GASGlobalContext* context = environment->StringContext_pContext;
    GASBitmapFilterObject* object = GASEnvironment_OperatorNew_2c5e0(environment, context->FlashFiltersPackage, (void**)((char*)context + className), 0, -1);
    if (object)
        object->Filter = *filter;
    return object;
}
