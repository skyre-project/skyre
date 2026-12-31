// name: GASTransformCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671, 3 matched callees agree; declared GASFunctionRef GASTransformCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class flash.geom.Transform known.
#include "gfx_register.h"

extern "C" char vtbl_141a32090[], vtbl_141a32118[];  // GASTransformCtorFunction
extern "C" void GASTransformCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new Transform'
extern "C" void* GASTransformProto_ctor(void* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor);

extern "C" gfx::FunctionRef* sub_140dab1b0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kTransformClass = 0xC;  // GASBuiltinType
    constexpr size_t kTransformName = 0x60;  // the place of its name in the table
    constexpr size_t kPrototypeSize = 0xD0;
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASTransformCtorFunction_GlobalCtor, vtbl_141a32090, vtbl_141a32118);
    void* const memory = gfx::AllocateIn(context->pHeap, kPrototypeSize);
    const gfx::CollectedPointer prototype(memory ? GASTransformProto_ctor(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kTransformClass, prototype);
    gfx::AddToPackage(context->FlashGeomPackage, &strings, &context->Builtins[kTransformName], constructor);
    return constructor;
}
