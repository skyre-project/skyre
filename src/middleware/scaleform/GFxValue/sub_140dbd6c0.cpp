// name: GASDateCtorFunction::Register  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.238, 5 matched callees agree; declared static GASFunctionRef GASDateCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class Date known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a35338[], vtbl_141a353c0[];  // GASDateCtorFunction
extern "C" char DAT_141a34ae0[];  // the list of the functions of the class itself
extern "C" void GASDateCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new Date'

static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    GASNameFunction_AddConstMembers(&self->objectInterfaceVtbl, strings, DAT_141a34ae0, gfx::kConstantMember);
}

extern "C" gfx::FunctionRef* sub_140dbd6c0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kDateClass = 0x14;  // GASBuiltinType
    constexpr size_t kDateName = 0xA0;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers>(constructor, context, &strings, GASDateCtorFunction_GlobalCtor, vtbl_141a35338, vtbl_141a353c0);
    auto* const memory = (gfx::DatePrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::DatePrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructDatePrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kDateClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kDateName], constructor);
    return constructor;
}
