// name: GASGlowFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696, 8 matched callees agree; declared GASFunctionRef GASGlowFilterCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class flash.filters.GlowFilter known.
#include "gfx_filter_register.h"

extern "C" char vtbl_141a3a528[], vtbl_141a3a5b0[];  // GASGlowFilterCtorFunction
extern "C" char DAT_141a3a228[];  // the list of the functions of its prototype
extern "C" char vtbl_141a3a338[], vtbl_141a3a380[], vtbl_141a3a428[];  // GASPrototype<GASGlowFilterObject>
extern "C" char vtbl_141a3a430[], vtbl_141a3a478[], vtbl_141a3a520[];  // GASGlowFilterProto
extern "C" void GASGlowFilterCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new GlowFilter'

extern "C" gfx::FunctionRef* sub_140de1380(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kGlowFilterClass = 0x27;  // GASBuiltinType
    constexpr size_t kGlowFilterName = 0x138;  // the place of its name in the table
    gfx::RequireBitmapFilter(context);
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASGlowFilterCtorFunction_GlobalCtor, vtbl_141a3a528, vtbl_141a3a5b0);
    auto* const memory = (gfx::FilterPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::FilterPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructFilterPrototype<true>(memory, &strings, (GASObject*)GASGlobalContext_GetPrototype(context, gfx::kBitmapFilterClass),
                                                                                 {vtbl_141a3a338, vtbl_141a3a380, vtbl_141a3a428}, {vtbl_141a3a430, vtbl_141a3a478, vtbl_141a3a520}, constructor, DAT_141a3a228) : nullptr);
    gfx::AddPrototype(context, kGlowFilterClass, prototype);
    gfx::AddToPackage(context->FlashFiltersPackage, &strings, &context->Builtins[kGlowFilterName], constructor);
    return constructor;
}
