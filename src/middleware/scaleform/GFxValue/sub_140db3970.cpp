// name: GASStringCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASStringCtorFunction and GASStringProto and stores the class in the global object)
// Makes ActionScript's class String known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a335f0[], vtbl_141a33678[];  // GASStringCtorFunction
extern "C" char DAT_141a33170[];  // the list of the functions of the class itself
extern "C" void GASStringCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new String'

static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    GASNameFunction_AddConstMembers(&self->objectInterfaceVtbl, strings, DAT_141a33170, gfx::kConstantMember);
}

extern "C" gfx::FunctionRef* sub_140db3970(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kStringClass = 0x3;  // GASBuiltinType
    constexpr size_t kStringName = 0x18;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers>(constructor, context, &strings, GASStringCtorFunction_GlobalCtor, vtbl_141a335f0, vtbl_141a33678);
    auto* const memory = (gfx::StringPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::StringPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructStringPrototype<gfx::kVirtualSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kStringClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kStringName], constructor);
    return constructor;
}
