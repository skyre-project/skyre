// name: GASExternalInterfaceCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASExternalInterfaceCtorFunction and GASExternalInterfaceProto and stores the class in the global object)
// Makes ActionScript's class flash.external.ExternalInterface known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a36470[], vtbl_141a364f8[];  // GASExternalInterfaceCtorFunction
extern "C" char DAT_141a36140[];  // the list of the functions of the class itself
extern "C" void GASExternalInterfaceCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new ExternalInterface'

static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    {
        gfx::LocalValue unset;
        unset.type = gfx::kUnset;
        const unsigned char flags = gfx::kPropertyNormal;
        const gfx::LocalText text(gfx::CreateText(strings, "available", 9));
        gfx::SetMemberRaw(&self->objectInterfaceVtbl, strings, &text.node, &unset, &flags);
    }
    GASNameFunction_AddConstMembers(&self->objectInterfaceVtbl, strings, DAT_141a36140, gfx::kConstantMember);
}

extern "C" gfx::FunctionRef* sub_140dc2dc0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kExternalInterfaceClass = 0x1C;  // GASBuiltinType
    constexpr size_t kExternalInterfaceName = 0xE0;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers>(constructor, context, &strings, GASExternalInterfaceCtorFunction_GlobalCtor, vtbl_141a36470, vtbl_141a364f8);
    auto* const memory = (gfx::ExternalInterfacePrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::ExternalInterfacePrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructExternalInterfacePrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kExternalInterfaceClass, prototype);
    gfx::AddToPackage(context->FlashExternalPackage, &strings, &context->Builtins[kExternalInterfaceName], constructor);
    return constructor;
}
