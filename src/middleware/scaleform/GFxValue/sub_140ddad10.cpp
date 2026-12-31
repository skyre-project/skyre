// name: GASButtonCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.648, 2 matched callees agree; declared GASFunctionRef GASButtonCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class Button known.
#include "gfx_register.h"

extern "C" char vtbl_141a38fe0[], vtbl_141a39068[];  // GASButtonCtorFunction
extern "C" void EmptyFunction_d8b70(const gfx::FunctionCall* call);  // `new Button'
extern "C" void* GASButtonProto_ctor(void* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor);

extern "C" gfx::FunctionRef* sub_140ddad10(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kButtonClass = 0x9;  // GASBuiltinType
    constexpr size_t kButtonName = 0x48;  // the place of its name in the table
    constexpr size_t kPrototypeSize = 0xB0;
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, EmptyFunction_d8b70, vtbl_141a38fe0, vtbl_141a39068);
    void* const memory = gfx::AllocateIn(context->pHeap, kPrototypeSize);
    const gfx::CollectedPointer prototype(memory ? GASButtonProto_ctor(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kButtonClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kButtonName], constructor);
    return constructor;
}
