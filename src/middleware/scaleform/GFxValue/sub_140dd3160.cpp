// name: GASImeCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASImeCtorFunction and GASImeProto and stores the class in the global object)
// Makes ActionScript's class System.IME known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a387c0[], vtbl_141a38850[];  // GASImeCtorFunction
extern "C" char DAT_141a382e0[];  // the list of the functions of the class itself
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(gfx::StringContext* strings, void* objectInterface);  // 140db95c0
extern "C" void GASObjectProto_GlobalCtor(const gfx::FunctionCall* call);  // `new IME'

struct Constant {
    const char* name;
    int value;
};
extern "C" const Constant DAT_141a38350[];  // up to an entry without a name


static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    GASAsBroadcaster_InitializeInstance_b95c0(strings, &self->objectInterfaceVtbl);
    GASNameFunction_AddConstMembers(&self->objectInterfaceVtbl, strings, DAT_141a382e0, gfx::kConstantMember);
    int i = 0;
    for (; DAT_141a38350[i].name; ++i) {
        const unsigned char flags = gfx::kConstantMember;
        gfx::OwnedValue value;
        value.integer = DAT_141a38350[i].value;
        value.type = gfx::kInteger;
        const gfx::LocalText text(gfx::CreateConstText(strings, DAT_141a38350[i].name));
        gfx::SetMemberRaw(&self->objectInterfaceVtbl, strings, &text.node, &value, &flags);
    }
}

extern "C" gfx::FunctionRef* sub_140dd3160(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kImeClass = 0x16;  // GASBuiltinType
    constexpr size_t kImeName = 0xB0;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers>(constructor, context, &strings, GASObjectProto_GlobalCtor, vtbl_141a387c0, vtbl_141a38850);
    auto* const memory = (gfx::ImePrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::ImePrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructImePrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kImeClass, prototype);
    gfx::AddToPackage(context->SystemPackage, &strings, &context->Builtins[kImeName], constructor);
    return constructor;
}
