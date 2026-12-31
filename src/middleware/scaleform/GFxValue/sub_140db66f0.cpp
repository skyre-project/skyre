// name: GASBooleanCtorFunction::Register  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.211, 4 matched callees agree; declared static GASFunctionRef GASBooleanCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class Boolean known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a33f20[], vtbl_141a33fa8[];  // GASBooleanCtorFunction
extern "C" void GASBooleanCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new Boolean'

extern "C" gfx::FunctionRef* sub_140db66f0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kBooleanClass = 0x5;  // GASBuiltinType
    constexpr size_t kBooleanName = 0x28;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASBooleanCtorFunction_GlobalCtor, vtbl_141a33f20, vtbl_141a33fa8);
    auto* const memory = (gfx::BooleanPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::BooleanPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructBooleanPrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kBooleanClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kBooleanName], constructor);
    return constructor;
}
