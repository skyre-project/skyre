// name: IMenu::IMenu  // src: GUESS (confidence: low) (Constructor-shaped: base ctor on this, member ctor at +0x10, returns this; called from RaceSexMenu c)
// sub_140972570: calls sub_140ce0cb0(this) then sub_140ce0970(this+0x10); returns this.

namespace {
// Struct_140972570_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140972570_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140972570_self) == 0x18, "Struct_140972570_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

namespace {
struct Call1 {
    __forceinline Call1(char* a) { BSTArrayHeapAllocator_ctor(a); }
    ~Call1() {}
};
struct Call2 {
    __forceinline Call2(char* a) { BSTArrayBase_ctor(a); }
    ~Call2() {}
};
}

extern "C" char* sub_140972570(Struct_140972570_self* self /* src: GUESS (high) */) {
    Call1 c1(((char*)self));  // src: GUESS (low)
    Call2 c2((char*)&self->unk10);  // src: GUESS (low)
    return (char*)self;  // src: GUESS (low)
}
