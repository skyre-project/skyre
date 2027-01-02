// name: GASBevelFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696, 8 matched callees agree; declared GASFunctionRef GASBevelFilterCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class flash.filters.BevelFilter known.
#include "gfx_filter_register.h"

extern "C" char vtbl_141a3ad88[], vtbl_141a3ae10[];  // GASBevelFilterCtorFunction
extern "C" char DAT_141a3aa88[];  // the list of the functions of its prototype
extern "C" char vtbl_141a3ab98[], vtbl_141a3abe0[], vtbl_141a3ac88[];  // GASPrototype<GASBevelFilterObject>
extern "C" char vtbl_141a3ac90[], vtbl_141a3acd8[], vtbl_141a3ad80[];  // GASBevelFilterProto
extern "C" void GASBevelFilterCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // 140de3aa0: `new BevelFilter'

extern "C" gfx::FunctionRef* sub_140de4490(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kBevelFilterClass = 0x29;  // GASBuiltinType
    constexpr size_t kBevelFilterName = 0x148;  // the place of its name in the table
    gfx::RequireBitmapFilter(context);
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASBevelFilterCtorFunction_GlobalCtor, vtbl_141a3ad88, vtbl_141a3ae10);
    auto* const memory = (gfx::FilterPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::FilterPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructFilterPrototype<true>(memory, &strings, (GASObject*)GASGlobalContext_GetPrototype(context, gfx::kBitmapFilterClass),
                                                                                 {vtbl_141a3ab98, vtbl_141a3abe0, vtbl_141a3ac88}, {vtbl_141a3ac90, vtbl_141a3acd8, vtbl_141a3ad80}, constructor, DAT_141a3aa88) : nullptr);
    gfx::AddPrototype(context, kBevelFilterClass, prototype);
    gfx::AddToPackage(context->FlashFiltersPackage, &strings, &context->Builtins[kBevelFilterName], constructor);
    return constructor;
}
