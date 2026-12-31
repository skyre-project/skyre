// name: GASRectangleCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671, 3 matched callees agree; declared GASFunctionRef GASRectangleCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class flash.geom.Rectangle known.
#include "gfx_register.h"

extern "C" char vtbl_141a31c30[], vtbl_141a31cb8[];  // GASRectangleCtorFunction
extern "C" void GASRectangleCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new Rectangle'
extern "C" void* GASRectangleProto_ctor(void* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor);

extern "C" gfx::FunctionRef* sub_140da9250(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kRectangleClass = 0xF;  // GASBuiltinType
    constexpr size_t kRectangleName = 0x78;  // the place of its name in the table
    constexpr size_t kPrototypeSize = 0xA8;
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASRectangleCtorFunction_GlobalCtor, vtbl_141a31c30, vtbl_141a31cb8);
    void* const memory = gfx::AllocateIn(context->pHeap, kPrototypeSize);
    const gfx::CollectedPointer prototype(memory ? GASRectangleProto_ctor(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kRectangleClass, prototype);
    gfx::AddToPackage(context->FlashGeomPackage, &strings, &context->Builtins[kRectangleName], constructor);
    return constructor;
}
