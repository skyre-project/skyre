// name: Actor::SetBit1FlagAndNotify  // src: GUESS (confidence: low) (sets bit 1 of u16 at +0x160 only on change, then unconditionally dispatches vfunc 0x3a8 with the sam)
// sub_140d9d340 -- (self, a2, on): make bit 1 (value 2) of the u16 flags at +0x160 equal `on` (stored only when it
// changes), then always tail-call vfunc 0x3a8 (self, a2, on, true). Not in the Ghidra function database; an unwritten
// trap stub until 2026-11-11 (melee fight, attacknpc.txt).

namespace {
// Struct_140d9d340_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9d340_self {
    unsigned char _pad_0[0x160];
    unsigned short flags;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_140d9d340_self) == 0x162, "Struct_140d9d340_self layout");
}

// Opaque_140d9d340_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d340_arg;
extern "C" void sub_140d9d340(Struct_140d9d340_self* self, Opaque_140d9d340_arg* arg /* src: GUESS (low) */, bool on /* src: GUESS (medium) (flag value passed in) */) {
    unsigned short flags = self->flags;  // src: GUESS (medium) (u16 flags at +0x160)
    bool wasSet = ((flags >> 1) & 1) != 0;  // src: GUESS (high) (bit 1 of flags)
    if (on && !wasSet)
        self->flags = flags | 2;
    else if (!on && wasSet)
        self->flags = flags & 0xfffd;
    // Vfunc 0x3a8 is called unconditionally; the final `true` argument is passed as-is.
    (*(void (**)(char*, void*, bool, bool))(*(char**)self + 0x3a8))((char*)self, arg, on, true);
}
