// name: ScriptVariableHolder::~ScriptVariableHolder  // src: GUESS (confidence: low) (releases the BSFixedString at +0x18, then destroys the BSScript object at the start)
// sub_140340520: calls sub_140eb1100(a1+0x18), then tail-jumps to sub_141496d90(a1).

// Opaque_140340520_self: an object the code only passes on; src: SHAPE (class not known)
#include "types/_nested.h"

namespace {
// Struct_140340520_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140340520_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140340520_self) == 0x20, "Struct_140340520_self layout");
}
struct Opaque_140340520_self;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a);  // 141496d90

extern "C" void sub_140340520(Opaque_140340520_self* self /* src: GUESS (low) */) {
    // Pass the subobject at +0x18 to sub_140eb1100, then tail-call the handler on self.
    BSFixedString_Release(((Struct_140340520_self*)self)->unk18);
    return BSScript_IForEachScriptObjectFunctor_dtor(self);
}
