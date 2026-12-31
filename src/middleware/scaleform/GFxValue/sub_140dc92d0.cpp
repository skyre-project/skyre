// name: GASTextFormatCtorFunction::Register  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.211, 4 matched callees agree; declared static GASFunctionRef GASTextFormatCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class TextFormat known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a37478[], vtbl_141a37500[];  // GASTextFormatCtorFunction
extern "C" void GASTextFormatCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new TextFormat'

extern "C" gfx::FunctionRef* sub_140dc92d0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kTextFormatClass = 0x20;  // GASBuiltinType
    constexpr size_t kTextFormatName = 0x100;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASTextFormatCtorFunction_GlobalCtor, vtbl_141a37478, vtbl_141a37500);
    auto* const memory = (gfx::TextFormatPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::TextFormatPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructTextFormatPrototype<gfx::kVirtualSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kTextFormatClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kTextFormatName], constructor);
    return constructor;
}
