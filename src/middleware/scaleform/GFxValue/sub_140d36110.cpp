// name: GFxCharacter::IsVerboseAction  // src: SCALEFORM_SDK (slot 43 of GFxASCharacter's vtable 141a29f00 in the GFx 3.3.94 library)
// Returns bit 2 of the dword at +0x25E0 of the object returned by vfunc +0xA8.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.

namespace {
// Struct_140d36110_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d36110_o {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d36110_o) == 0x25E8, "Struct_140d36110_o layout");
}
extern "C" unsigned int sub_140d36110(void* character /* src: GUESS (high) */) {
    Struct_140d36110_o* o = (Struct_140d36110_o*)(*(char* (**)(void*))(*(char**)character + 0xA8))(character);
    return (unsigned int)(bool)((o->flags >> 2) & 1);
}
