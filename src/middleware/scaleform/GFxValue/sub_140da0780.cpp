// name: GASColorCtorFunction::Register  // src: SCALEFORM_SDK (sets the vtable 141a30b40, which is that class's by its place among the Color functions)
// Makes ActionScript's class Color known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a30b40[], vtbl_141a30bc8[];  // GASColorCtorFunction
extern "C" void GASColorCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new Color'

extern "C" gfx::FunctionRef* sub_140da0780(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kColorClass = 0xB;  // GASBuiltinType
    constexpr size_t kColorName = 0x58;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASColorCtorFunction_GlobalCtor, vtbl_141a30b40, vtbl_141a30bc8);
    auto* const memory = (gfx::ColorPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::ColorPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructColorPrototype<gfx::kVirtualSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kColorClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kColorName], constructor);
    return constructor;
}
