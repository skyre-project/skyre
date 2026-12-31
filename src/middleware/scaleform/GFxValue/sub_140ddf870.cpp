// name: GASDropShadowFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.693, 8 matched callees agree; declared GASFunctionRef GASDropShadowFilterCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class flash.filters.DropShadowFilter known.
#include "gfx_filter_register.h"

extern "C" char vtbl_141a3a0b8[], vtbl_141a3a140[];  // GASDropShadowFilterCtorFunction
extern "C" char DAT_141a39db8[];  // the list of the functions of its prototype
extern "C" char vtbl_141a39ec8[], vtbl_141a39f10[], vtbl_141a39fb8[];  // GASPrototype<GASDropShadowFilterObject>
extern "C" char vtbl_141a39fc0[], vtbl_141a3a008[], vtbl_141a3a0b0[];  // GASDropShadowFilterProto
extern "C" void GASDropShadowFilterCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new DropShadowFilter'

extern "C" gfx::FunctionRef* sub_140ddf870(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kDropShadowFilterClass = 0x26;  // GASBuiltinType
    constexpr size_t kDropShadowFilterName = 0x130;  // the place of its name in the table
    gfx::RequireBitmapFilter(context);
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASDropShadowFilterCtorFunction_GlobalCtor, vtbl_141a3a0b8, vtbl_141a3a140);
    auto* const memory = (gfx::FilterPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::FilterPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructFilterPrototype<true>(memory, &strings, (GASObject*)GASGlobalContext_GetPrototype(context, gfx::kBitmapFilterClass),
                                                                                 {vtbl_141a39ec8, vtbl_141a39f10, vtbl_141a39fb8}, {vtbl_141a39fc0, vtbl_141a3a008, vtbl_141a3a0b0}, constructor, DAT_141a39db8, gfx::kFilterShadow) : nullptr);
    gfx::AddPrototype(context, kDropShadowFilterClass, prototype);
    gfx::AddToPackage(context->FlashFiltersPackage, &strings, &context->Builtins[kDropShadowFilterName], constructor);
    return constructor;
}
