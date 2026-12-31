// name: GASBlurFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696, 8 matched callees agree; declared GASFunctionRef GASBlurFilterCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class flash.filters.BlurFilter known.
#include "gfx_filter_register.h"

extern "C" char vtbl_141a3a958[], vtbl_141a3a9e0[];  // GASBlurFilterCtorFunction
extern "C" char DAT_141a3a658[];  // the list of the functions of its prototype
extern "C" char vtbl_141a3a768[], vtbl_141a3a7b0[], vtbl_141a3a858[];  // GASPrototype<GASBlurFilterObject>
extern "C" char vtbl_141a3a860[], vtbl_141a3a8a8[], vtbl_141a3a950[];  // GASBlurFilterProto
extern "C" void GASBlurFilterCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new BlurFilter'

extern "C" gfx::FunctionRef* sub_140de2820(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kBlurFilterClass = 0x28;  // GASBuiltinType
    constexpr size_t kBlurFilterName = 0x140;  // the place of its name in the table
    gfx::RequireBitmapFilter(context);
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASBlurFilterCtorFunction_GlobalCtor, vtbl_141a3a958, vtbl_141a3a9e0);
    auto* const memory = (gfx::FilterPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::FilterPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructFilterPrototype<true>(memory, &strings, (GASObject*)GASGlobalContext_GetPrototype(context, gfx::kBitmapFilterClass),
                                                                                 {vtbl_141a3a768, vtbl_141a3a7b0, vtbl_141a3a858}, {vtbl_141a3a860, vtbl_141a3a8a8, vtbl_141a3a950}, constructor, DAT_141a3a658) : nullptr);
    gfx::AddPrototype(context, kBlurFilterClass, prototype);
    gfx::AddToPackage(context->FlashFiltersPackage, &strings, &context->Builtins[kBlurFilterName], constructor);
    return constructor;
}
