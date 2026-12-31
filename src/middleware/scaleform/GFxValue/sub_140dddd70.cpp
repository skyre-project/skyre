// name: GASBitmapFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.629, 5 matched callees agree; declared GASFunctionRef GASBitmapFilterCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class flash.filters.BitmapFilter known.
#include "global_names.h"
#include "gfx_filter_register.h"

extern "C" char DAT_141a39c88[], DAT_141a39d10[];  // GASBitmapFilterCtorFunction
extern "C" char DAT_141a39a98[], DAT_141a39ae0[], DAT_141a39b88[];  // GASPrototype<GASBitmapFilterObject>
extern "C" char DAT_141a39b90[], DAT_141a39bd8[], DAT_141a39c80[];  // GASBitmapFilterProto

static __forceinline gfx::FilterPrototype* ConstructBitmapFilterPrototype(gfx::FilterPrototype* self, gfx::StringContext* strings, GASObject* prototype,
                                                                          const gfx::FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->FilterObject::SetVtables(vtbl_141a399a8, vtbl_141a399f0);
    gfx::Initialize(&self->Filter.Blur);
    gfx::SetFirstPrototype<gfx::kVirtualSetMemberRaw>(&self->objectInterfaceVtable, strings, prototype, &flags);
    gfx::InitPrototypeBase(self, strings, constructor, {GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable, GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable_20, GASPrototype_GASBitmapFilterObject_vftable_108});
    self->SetVtables({GASBitmapFilterProto_vftable, GASBitmapFilterProto_vftable_20, GASBitmapFilterProto_vftable_108});
    return self;
}

extern "C" gfx::FunctionRef* sub_140dddd70(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, nullptr, DAT_141a39c88, DAT_141a39d10);
    auto* const memory = (gfx::FilterPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::FilterPrototype));
    const gfx::CollectedPointer prototype(memory ? ConstructBitmapFilterPrototype(memory, &strings, (GASObject*)GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, gfx::kBitmapFilterClass, prototype);
    gfx::AddToPackage(context->FlashFiltersPackage, &strings, &context->Builtins[gfx::kBitmapFilterName], constructor);
    return constructor;
}
