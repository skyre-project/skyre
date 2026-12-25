// name: GASEnvironment::GetConstructor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.831, 1 matched callees agree; declared GASFunctionRef GASEnvironment::GetConstructor(GASBuiltinType))
// The constructor of one of the player's own classes: the function that has the class's name in the global object. Null if it is no function.
#include "gfx_fn_call.h"

namespace {
struct Environment {  // GASEnvironment
    char unk00[0xF0];                   // 00
    gfx::StringContext strings;         // F0
};
static_assert(offsetof(Environment, strings) == 0xF0, "GASEnvironment layout");

constexpr size_t kGlobalObject = 0x550;  // in the global context
constexpr int kFirstClassName = 2;  // in the table of the player's names
}  // namespace

extern "C" gfx::FunctionRef* GASValue_ToFunction(const gfx::Value* value, gfx::FunctionRef* function, Environment* environment);  // 140d0df40: ToFunction

extern "C" gfx::FunctionRef* sub_140d27800(Environment* self, gfx::FunctionRef* result, int builtinClass) {
    gfx::Value value;
    value.type = gfx::kUndefined;
    char* context = self->strings.globalContext;
    void* global = *(char**)(context + kGlobalObject) + gfx::kInterfaceOffset;
    const void* name = self->strings.BuiltinName(sizeof(void*) * (kFirstClassName + (long long)builtinClass));
    if (gfx::GetMemberRaw(global, &self->strings, name, &value) && (value.type == gfx::kFunction || value.type == gfx::kFunctionName)) {
        GASValue_ToFunction(&value, result, self);
    } else {
        result->flags = 0;
        result->function = nullptr;
        result->localFrame = nullptr;
    }
    GASValue_dtor(&value);
    return result;
}
