// name: GASMathCtorFunction::Register  // src: LE_MAP (?Register@GASMathCtorFunction@@SA?AVGASFunctionRef@@PAVGASGlobalContext@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Makes ActionScript's class Math known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" void* GASMathCtorFunction_ctor(void* self, gfx::StringContext* strings);  // 140db7490

extern "C" gfx::FunctionRef* sub_140db7eb0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kMathClass = 0x19;  // GASBuiltinType
    constexpr size_t kMathName = 0xC8;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    void* const functionMemory = gfx::AllocateIn(context->pHeap, sizeof(GASConstructorFunction));
    gfx::SetConstructor(constructor, functionMemory ? GASMathCtorFunction_ctor(functionMemory, &strings) : nullptr);
    auto* const memory = (gfx::MathPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::MathPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructMathPrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kMathClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kMathName], constructor);
    return constructor;
}
