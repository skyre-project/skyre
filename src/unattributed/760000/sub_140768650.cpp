// name: ClearRefArrayAndReleaseMember  // src: GUESS (confidence: low) (calls RefArray::Clearself,true then a helper on this+0x28; owner class unclear)
// Thunk: marks this with sub_14076a620(this,true), then calls sub_140ce0ca0 on this+0x28 (EH state frame).
// sub_14076a620 is RefArray::Clear per the known-names list; the flag is passed as true.

namespace {
// Struct_140768650_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768650_self {
    unsigned char _pad_0[0x28];
    unsigned char count[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140768650_self) == 0x30, "Struct_140768650_self layout");
}

// Opaque_140768650_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140768650_self;
extern "C" long long BSTSmallArray_NiPointer_bhkMouseSpringAction_4_Clear(void* self, char flag);  // 14076a620
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_140768650(Opaque_140768650_self* self) noexcept {
    try {
        BSTSmallArray_NiPointer_bhkMouseSpringAction_4_Clear(self, true);
        BSTArrayBase_dtor_e0ca0(((Struct_140768650_self*)self)->count);
    } catch (...) {
        throw;
    }
}
