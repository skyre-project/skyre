// name: GASCapabilitiesCtorFunction::Register  // src: LE_MAP (?Register@GASCapabilitiesCtorFunction@@SA?AVGASFunctionRef@@PAVGASGlobalContext@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Makes ActionScript's class System.capabilities known.
#include "gfx_register.h"

extern "C" void* GASCapabilitiesCtorFunction_ctor(void* self, gfx::StringContext* strings);  // the function `new Capabilities'
extern "C" void* GASObjectProto_ctor_113e0(void* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor);

extern "C" gfx::FunctionRef* sub_140ddd050(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kCapabilitiesClass = 0x11;  // GASBuiltinType
    constexpr size_t kCapabilitiesName = 0x88;  // the place of its name in the table
    constexpr size_t kPrototypeSize = 0xA8;
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    void* const functionMemory = gfx::AllocateIn(context->pHeap, sizeof(GASConstructorFunction));
    gfx::SetConstructor(constructor, functionMemory ? GASCapabilitiesCtorFunction_ctor(functionMemory, &strings) : nullptr);
    void* const memory = gfx::AllocateIn(context->pHeap, kPrototypeSize);
    const gfx::CollectedPointer prototype(memory ? GASObjectProto_ctor_113e0(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kCapabilitiesClass, prototype);
    gfx::AddToPackage(context->SystemPackage, &strings, &context->Builtins[kCapabilitiesName], constructor);
    return constructor;
}
