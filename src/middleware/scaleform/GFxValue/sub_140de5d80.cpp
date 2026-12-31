// name: GASColorMatrixFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696, 8 matched callees agree; declared GASFunctionRef GASColorMatrixFilterCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class flash.filters.ColorMatrixFilter known.
#include "global_names.h"
#include "gfx_filter_register.h"

extern "C" char DAT_141a3b1e0[], DAT_141a3b268[];  // GASColorMatrixFilterCtorFunction
extern "C" char DAT_141a3aee0[];  // the list of the functions of its prototype
extern "C" char DAT_141a3aff0[], DAT_141a3b038[], DAT_141a3b0e0[];  // GASPrototype<GASColorMatrixFilterObject>
extern "C" char DAT_141a3b0e8[], DAT_141a3b130[], DAT_141a3b1d8[];  // GASColorMatrixFilterProto
extern "C" void GASColorMatrixFilterCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new ColorMatrixFilter'

extern "C" gfx::FunctionRef* sub_140de5d80(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kColorMatrixFilterClass = 0x2A;  // GASBuiltinType
    constexpr size_t kColorMatrixFilterName = 0x150;  // the place of its name in the table
    gfx::RequireBitmapFilter(context);
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASColorMatrixFilterCtorFunction_GlobalCtor, DAT_141a3b1e0, DAT_141a3b268);
    auto* const memory = (gfx::FilterPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::FilterPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructFilterPrototype<true>(memory, &strings, (GASObject*)GASGlobalContext_GetPrototype(context, gfx::kBitmapFilterClass),
                                                                                 {GASPrototype_GASColorMatrixFilterObject_vftable, GASPrototype_GASColorMatrixFilterObject_vftable_20, GASPrototype_GASColorMatrixFilterObject_vftable_108}, {DAT_141a3b0e8, DAT_141a3b130, DAT_141a3b1d8}, constructor, DAT_141a3aee0) : nullptr);
    gfx::AddPrototype(context, kColorMatrixFilterClass, prototype);
    gfx::AddToPackage(context->FlashFiltersPackage, &strings, &context->Builtins[kColorMatrixFilterName], constructor);
    return constructor;
}
