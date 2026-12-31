// name: GASMatrixCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASMatrixCtorFunction and GASMatrixProto and stores the class in the global object)
// Makes ActionScript's class flash.geom.Matrix known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a310d8[], vtbl_141a31160[];  // GASMatrixCtorFunction
extern "C" void GASMatrixCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new Matrix'

extern "C" gfx::FunctionRef* sub_140da35a0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kMatrixClass = 0xD;  // GASBuiltinType
    constexpr size_t kMatrixName = 0x68;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASMatrixCtorFunction_GlobalCtor, vtbl_141a310d8, vtbl_141a31160);
    auto* const memory = (gfx::MatrixPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::MatrixPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructMatrixPrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kMatrixClass, prototype);
    gfx::AddToPackage(context->FlashGeomPackage, &strings, &context->Builtins[kMatrixName], constructor);
    return constructor;
}
