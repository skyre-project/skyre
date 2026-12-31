// name: GASAmpMarkerCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASAmpMarkerCtorFunction and GASAmpMarkerProto and stores the class in the global object)
// Makes ActionScript's class AmpMarker known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a37038[], vtbl_141a370c0[];  // GASAmpMarkerCtorFunction
extern "C" char DAT_141a36d38[];  // the list of the functions of the class itself
extern "C" void GASAmpMarkerCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new AmpMarker'

static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    GASNameFunction_AddConstMembers(&self->objectInterfaceVtbl, strings, DAT_141a36d38, gfx::kConstantMember);
}

extern "C" gfx::FunctionRef* sub_140dc6e90(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kAmpMarkerClass = 0x9B;  // GASBuiltinType
    constexpr size_t kAmpMarkerName = 0x4D8;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers>(constructor, context, &strings, GASAmpMarkerCtorFunction_GlobalCtor, vtbl_141a37038, vtbl_141a370c0);
    auto* const memory = (gfx::AmpMarkerPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::AmpMarkerPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructAmpMarkerPrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kAmpMarkerClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kAmpMarkerName], constructor);
    return constructor;
}
