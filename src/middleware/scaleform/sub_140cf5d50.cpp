// name: GASObjectInterface::Get__constructor__  // src: SCALEFORM_SDK (slot of a matched vtable 0.938, 1 matched callees agree; declared GASFunctionRef GASObjectInterface::Get__constructor__(GASStringContext *))
// The function that made the object, from its member __constructor__; an empty reference if there is none.
#include "gfx_fn_call.h"

namespace {
constexpr size_t kNameConstructor = 0x290;
}

extern "C" gfx::FunctionRef* GASValue_ToFunction(const gfx::Value* value, gfx::FunctionRef* result, void* environment);  // 140d0df40: ToFunction

extern "C" gfx::FunctionRef* sub_140cf5d50(void* objectInterface, gfx::FunctionRef* result, gfx::StringContext* strings) {
    gfx::Value value;
    value.type = gfx::kUndefined;
    if (gfx::GetMemberRaw(objectInterface, strings, strings->BuiltinName(kNameConstructor), &value)) {
        GASValue_ToFunction(&value, result, nullptr);
    } else {
        result->function = nullptr;
        result->localFrame = nullptr;
        result->flags = 0;
    }
    GASValue_dtor(&value);
    return result;
}
