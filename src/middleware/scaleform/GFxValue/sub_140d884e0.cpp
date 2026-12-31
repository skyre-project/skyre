// name: GASLoadVarsLoaderCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASLoadVarsLoaderCtorFunction and GASLoadVarsProto and stores the class in the global object)
// Makes ActionScript's class LoadVars known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a2ebd0[], vtbl_141a2ec58[];  // GASLoadVarsLoaderCtorFunction
extern "C" void GASLoadVarsLoaderCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new LoadVars'

extern "C" gfx::FunctionRef* sub_140d884e0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kLoadVarsClass = 0x1F;  // GASBuiltinType
    constexpr size_t kLoadVarsName = 0xF8;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASLoadVarsLoaderCtorFunction_GlobalCtor, vtbl_141a2ebd0, vtbl_141a2ec58);
    auto* const memory = (gfx::LoadVarsPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::LoadVarsPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructLoadVarsPrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kLoadVarsClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kLoadVarsName], constructor);
    return constructor;
}
