// name: GASBitmapDataCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASBitmapDataCtorFunction and GASBitmapDataProto and stores the class in the global object)
// Makes ActionScript's class flash.display.BitmapData known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a32550[], vtbl_141a325d8[];  // GASBitmapDataCtorFunction
extern "C" char DAT_141a32220[];  // the list of the functions of the class itself
extern "C" void GASBitmapDataCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new BitmapData'

static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    GASNameFunction_AddConstMembers(&self->objectInterfaceVtbl, strings, DAT_141a32220, gfx::kConstantMember);
}

extern "C" gfx::FunctionRef* sub_140dacb80(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kBitmapDataClass = 0x1E;  // GASBuiltinType
    constexpr size_t kBitmapDataName = 0xF0;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers>(constructor, context, &strings, GASBitmapDataCtorFunction_GlobalCtor, vtbl_141a32550, vtbl_141a325d8);
    auto* const memory = (gfx::BitmapDataPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::BitmapDataPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructBitmapDataPrototype<gfx::kVirtualSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kBitmapDataClass, prototype);
    gfx::AddToPackage(context->FlashDisplayPackage, &strings, &context->Builtins[kBitmapDataName], constructor);
    return constructor;
}
