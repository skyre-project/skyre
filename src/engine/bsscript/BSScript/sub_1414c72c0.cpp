// name: BSScript::Object::InitEmbeddedHandler  // src: GUESS (confidence: low) (forwards this+8 with a code pointer and true flag, wrapped in try/rethrow; only shape is known)
// sub_1414c72c0: forwards (this+8, ((char*)&sub_1414ca8e0), true) to sub_1414c4c30 under an EH frame.
#include <windows.h>

namespace {
// Struct_1414c72c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c72c0_self {
    unsigned char _pad_0[0x8];
    unsigned char hashMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c72c0_self) == 0x10, "Struct_1414c72c0_self layout");
}
extern "C" void BSTScatterTableKernel_NoOpFunctor_ca8e0(void*, void*);  // a code address (was DAT_1414ca8e0, a zero data stub)
extern "C" void sub_1414c4c30(void* self, void* fn, bool flag);
extern "C" void sub_1414c72c0(Struct_1414c72c0_self* self /* src: GUESS (medium) */) {
    try {
        sub_1414c4c30(&self->hashMap, ((char*)&BSTScatterTableKernel_NoOpFunctor_ca8e0), true);  // self+8 is the embedded subobject
    } catch (...) {
        throw;
    }
}
