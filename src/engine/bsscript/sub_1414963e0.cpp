// name: BSScript_ObjectCleanupThunk  // src: GUESS (confidence: low) (calls a helper on self+8, then tail-jumps to a second helper with self; looks like a thunk)
// sub_1414963e0: calls sub_140383dd0(a1+8), then tail-jumps to sub_140eb1100(a1).
#include "types/_nested.h"

namespace {
// Struct_1414963e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414963e0_self {
    unsigned char _pad_0[0x8];
    unsigned char propertyInfo[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414963e0_self) == 0x10, "Struct_1414963e0_self layout");
}
extern "C" void BSScript_PropertyTypeInfo_dtor(void*);  // 140383dd0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long sub_1414963e0(Struct_1414963e0_self* self /* src: GUESS (low) */) {
    BSScript_PropertyTypeInfo_dtor(&self->propertyInfo);
    return ((long long (*)(char*))BSFixedString_Release)((char*)self);
}
