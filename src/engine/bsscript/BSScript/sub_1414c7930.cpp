// name: BSScript_ReleaseMemberThenBaseCleanup  // src: GUESS (confidence: low) (calls sub_140383b70 on self+0x10, then tail-jumps to sub_140eb1100self; looks like a teardown step)
#include "types/_nested.h"

namespace {
// Struct_1414c7930_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7930_self {
    unsigned char _pad_0[0x10];
    unsigned char scriptObject[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7930_self) == 0x18, "Struct_1414c7930_self layout");
}
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
// Thunk: sub_140383b70(self+0x10) then tail-jump sub_140eb1100(self).
extern "C" long long sub_1414c7930(Struct_1414c7930_self* self /* src: GUESS (medium) */) {
    BSScript_Object_ReleaseHeld(&self->scriptObject);
    return ((long long (*)(char*))BSFixedString_Release)((char*)self);
}
