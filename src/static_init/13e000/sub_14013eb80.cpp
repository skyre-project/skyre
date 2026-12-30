// name: InitAndAdvanceEntry  // src: GUESS (confidence: low) (calls sub_1415f4b00 on self->+8, then advances that cursor by 0xe8 stride)
// sub_14013eb80 (SkyrimSE.exe 1.7.104.0): forward: sub_1415f4b00(self->+8); self->+8 += 0xe8

namespace {
// Struct_14013eb80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013eb80_self {
    unsigned char _pad_0[0x8];
    void* last;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013eb80_self) == 0x10, "Struct_14013eb80_self layout");
}
extern "C" void UI_Text_ctor_f4b00(void* p, void*);  // 1415f4b00

extern "C" void sub_14013eb80(Struct_14013eb80_self* self, void* source /* src: GUESS (medium) */) {
    UI_Text_ctor_f4b00(self->last, source);
    *(char**)&self->last += 0xe8;
}
