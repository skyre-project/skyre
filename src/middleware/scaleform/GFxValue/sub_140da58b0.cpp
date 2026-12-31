// name: GASColorTransformCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671, 3 matched callees agree; declared GASFunctionRef GASColorTransformCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class flash.geom.ColorTransform known.
#include "gfx_register.h"

extern "C" char vtbl_141a31550[], vtbl_141a315d8[];  // GASColorTransformCtorFunction
extern "C" void GASColorTransformCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new ColorTransform'
extern "C" void* GASColorTransformProto_ctor(void* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor);

extern "C" gfx::FunctionRef* sub_140da58b0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kColorTransformClass = 0x10;  // GASBuiltinType
    constexpr size_t kColorTransformName = 0x80;  // the place of its name in the table
    constexpr size_t kPrototypeSize = 0xC8;
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASColorTransformCtorFunction_GlobalCtor, vtbl_141a31550, vtbl_141a315d8);
    void* const memory = gfx::AllocateIn(context->pHeap, kPrototypeSize);
    const gfx::CollectedPointer prototype(memory ? GASColorTransformProto_ctor(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kColorTransformClass, prototype);
    gfx::AddToPackage(context->FlashGeomPackage, &strings, &context->Builtins[kColorTransformName], constructor);
    return constructor;
}
