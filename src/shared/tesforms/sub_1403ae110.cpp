// name: BGSScenePhase::ResetRunFlags  // src: GUESS (confidence: medium) (zeroes byte +0x10 and word +0x11; called per phase when scene stops)
// sub_1403ae110 -- reset a scene phase / action's run flags: the byte at +0x10 and the word at +0x11 to 0.
// Called by sub_1403a8060 for every phase when a scene stops (second argument unused). An unwritten trap stub until
// 2026-11-11, first reached once the scene callback carried the right form ID.

namespace {
// Struct_1403ae110_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ae110_self_2 {
    unsigned char _pad_0[0x11];
    unsigned char unk11[0x7];  // 11  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403ae110_self_2) == 0x18, "Struct_1403ae110_self_2 layout");
}

namespace {
// Struct_1403ae110_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ae110_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
};
static_assert(sizeof(Struct_1403ae110_self) == 0x11, "Struct_1403ae110_self layout");
}
extern "C" void sub_1403ae110(Struct_1403ae110_self* self, int) {
    *(unsigned short*)((Struct_1403ae110_self_2*)self)->unk11 = 0;
    self->unk10 = 0;
}
