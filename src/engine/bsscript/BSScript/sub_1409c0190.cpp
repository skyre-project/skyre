// name: BSScript::Object::~Object  // src: GUESS (confidence: low) (releases members at +0x10 and +0x8, then frees self; deleting-destructor shape, class unknown)

// Opaque_1409c0190_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c0190_self;
#include "types/_nested.h"

namespace {
// Struct_1409c0190_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c0190_self {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* scriptObject;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c0190_self) == 0x18, "Struct_1409c0190_self layout");
}
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a);  // 141496d90

// Releases two embedded subobjects (+0x10, then +0x8) before the final release of self.
extern "C" void sub_1409c0190(Opaque_1409c0190_self* self /* src: GUESS (medium) */) {
    BSScript_Object_ReleaseHeld(&((Struct_1409c0190_self*)self)->scriptObject);
    // +0x8 is released via sub_140eb1100 (BSFixedString::Release by its known name).
    BSFixedString_Release(((Struct_1409c0190_self*)self)->name);
    BSScript_IForEachScriptObjectFunctor_dtor(self);
}
