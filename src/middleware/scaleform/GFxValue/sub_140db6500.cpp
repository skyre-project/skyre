// name: GASBooleanObject::InvokePrimitiveMethod  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.672, 5 matched callees agree; declared bool GASBooleanObject::InvokePrimitiveMethod(GASFnCall const &,GASString const &))
// Calls toString or valueOf of a Boolean object. The result is false if the method has another name or doesn't exist.
#include "gfx_invoke.h"
#include "gfx_value_set.h"

static __forceinline bool InvokeMethod(const gfx::FunctionCall* call, gfx::ActionStringNode* const* name) {
    gfx::LocalValue method;
    if (!gfx::GetMemberRaw(call->thisObject, gfx::StringsOf(call->environment), name, &method))
        return false;
    const gfx::LocalFunction function(&method, call->environment);
    if (!function.function)
        return false;
    gfx::Invoke(function, call);
    return true;
}

extern "C" bool sub_140db6500(const gfx::FunctionCall* call, gfx::ActionStringNode* const* name) {
    constexpr size_t kToStringName = 0x2C0;
    constexpr size_t kValueOfName = 0x2C8;
    const gfx::StringContext* strings = gfx::StringsOf(call->environment);
    if ((gfx::IsBuiltinName(strings, name, kToStringName) || gfx::IsBuiltinName(strings, name, kValueOfName)) && InvokeMethod(call, name))
        return true;
    gfx::SetUndefined(call->result);
    return false;
}
