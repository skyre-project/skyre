// name: BSScript::Object::~Object  // src: GUESS (confidence: low) (tears down member at this+0x10, then tail-calls a base cleanup on this; destructor shape)
// sub_1409ece70: calls sub_140eb1100(this+0x10), then tail-calls sub_141496cd0(this).
#include "types/_nested.h"

namespace {
// Struct_1409ece70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ece70_self {
    unsigned char _pad_0[0x10];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409ece70_self) == 0x18, "Struct_1409ece70_self layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0

extern "C" void sub_1409ece70(Struct_1409ece70_self* self /* src: GUESS (high) */) {
    BSFixedString_Release(&self->name);
    BSScript_IFunctionArguments_dtor(self);
}
