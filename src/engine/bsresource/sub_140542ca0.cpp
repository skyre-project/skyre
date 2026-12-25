// name: BSResource::Entry::Entry  // src: GUESS (confidence: low) (returns the object it initializes, copies a default source into it, zeroes two fields; constructor s)
// sub_140542ca0: init object (call sub_14017eed0, sub_140eb1040(a1, r); zero +0x8 qword and +0x10 byte; return a1)

// Opaque_140542ca0_defaultSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140542ca0_defaultSrc;

namespace {
// Struct_140542ca0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140542ca0_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140542ca0_self) == 0x18, "Struct_140542ca0_self layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" void* sub_140542ca0(Struct_140542ca0_self* obj /* src: GUESS (medium) */) {
    Struct_140542ca0_self* self = obj;  // src: GUESS (medium)
    Opaque_140542ca0_defaultSrc* defaultSrc = (Opaque_140542ca0_defaultSrc*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium) (returns a global BSFixedString handle)
    BSFixedString_ctor_b1040(obj, defaultSrc);  // src: GUESS (medium) (copies default source into entry)
    self->unk08 = 0;
    self->unk10 = 0;
    return obj;  // src: GUESS (low)
}
