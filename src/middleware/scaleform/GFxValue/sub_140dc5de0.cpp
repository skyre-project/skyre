// name: GASSelectionCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASSelectionCtorFunction and GASSelectionProto and stores the class in the global object)
// Makes ActionScript's class Selection known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a36a40[], vtbl_141a36ac8[];  // GASSelectionCtorFunction
extern "C" char DAT_141a365f0[];  // the list of the functions of the class itself
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(gfx::StringContext* strings, void* objectInterface);  // 140db95c0
extern "C" void GASSelectionCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new Selection'

static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    GASAsBroadcaster_InitializeInstance_b95c0(strings, &self->objectInterfaceVtbl);
    GASNameFunction_AddConstMembers(&self->objectInterfaceVtbl, strings, DAT_141a365f0, gfx::kConstantMember);
}

extern "C" gfx::FunctionRef* sub_140dc5de0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kSelectionClass = 0x15;  // GASBuiltinType
    constexpr size_t kSelectionName = 0xA8;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers>(constructor, context, &strings, GASSelectionCtorFunction_GlobalCtor, vtbl_141a36a40, vtbl_141a36ac8);
    auto* const memory = (gfx::SelectionPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::SelectionPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructSelectionPrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kSelectionClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kSelectionName], constructor);
    return constructor;
}
