// name: GASPointCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASPointCtorFunction and GASPointProto and stores the class in the global object)
// Makes ActionScript's class flash.geom.Point known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a32ab8[], vtbl_141a32b40[];  // GASPointCtorFunction
extern "C" char DAT_141a32760[];  // the list of the functions of the class itself
extern "C" void GASPointCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new Point'

static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    GASNameFunction_AddConstMembers(&self->objectInterfaceVtbl, strings, DAT_141a32760, gfx::kConstantMember);
}

extern "C" gfx::FunctionRef* sub_140daf5c0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kPointClass = 0xE;  // GASBuiltinType
    constexpr size_t kPointName = 0x70;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers>(constructor, context, &strings, GASPointCtorFunction_GlobalCtor, vtbl_141a32ab8, vtbl_141a32b40);
    auto* const memory = (gfx::PointPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::PointPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructPointPrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kPointClass, prototype);
    gfx::AddToPackage(context->FlashGeomPackage, &strings, &context->Builtins[kPointName], constructor);
    return constructor;
}
