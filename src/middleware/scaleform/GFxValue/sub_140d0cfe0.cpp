// name: GASValue::GetPropertyValue  // src: GUESS (confidence: high) (calls the getter of a property and stores the result)
// The value of a member that is a property is what its getter function returns. Returns false if there is no getter to call.
#include "gfx_local.h"

namespace {
struct Property {  // GASValueProperty
    char unk00[0x20];                   // 00
    void* getter;                       // 20  GASFunctionObject
    void* getterFrame;                  // 28  its local frame
};
static_assert(offsetof(Property, getterFrame) == 0x28, "GASValueProperty layout");
}  // namespace

extern "C" char vtbl_141a23588[];  // GASFnCall
extern "C" void GASFnCall_dtor(gfx::FunctionCall* call);  // 140cf3380: ~GASFnCall
extern "C" gfx::Value* GASValue_assign(gfx::Value* self, const gfx::Value* other);  // 140d0be80: GASValue::operator=
extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" void GASEnvironment_LogScriptError(void* environment, const char* format, ...);  // 140d2b910: GASEnvironment::LogScriptError

static __forceinline bool IsLogged(void* environment) {
    return (*(bool (**)(void*))(*(char**)environment + 0x08))(environment);
}

extern "C" bool sub_140d0cfe0(const gfx::Value* self, void* environment, void* thisObject, gfx::Value* result) {
    if (self->type != gfx::kProperty || !environment)
        return false;
    auto* property = (const Property*)self->object;
    if (!property->getter) {
        if (IsLogged(environment))
            GASEnvironment_LogScriptError(environment, "Error: getter method is null.");
        return false;
    }
    gfx::Value value;
    value.type = gfx::kUndefined;

    gfx::FunctionCall call;
    call.vtbl = vtbl_141a23588;
    call.result = &value;
    call.thisObject = thisObject;
    call.thisFunction.function = nullptr;
    call.thisFunction.localFrame = nullptr;
    call.thisFunction.flags = 0;
    call.environment = environment;
    call.argumentCount = 0;
    call.firstArgument = 0;
    using InvokeFunction = void (*)(void* function, const gfx::FunctionCall* call, void* localFrame, const char* name);
    (*(InvokeFunction*)(*(char**)property->getter + 0x50))(property->getter, &call, property->getterFrame, nullptr);
    GASFnCall_dtor(&call);

    GASValue_assign(result, &value);
    if (value.type >= gfx::kText)
        GASValue_DropRefs(&value);
    return true;
}
