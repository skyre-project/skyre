// name: BethesdaNetMessages::ResetText  // src: GUESS (confidence: medium) (the callee is FixedString::Append; the function empties a text slot held in a sub-object, then appends to it)
// sub_1413abf90: if the text slot at 0xA90 of the sub-object is empty, clears its length and flag and appends the given text to it. Otherwise it does nothing.
#include <cstddef>

namespace {
// Struct_1413abf90_text: the text slot as the append function sees it; src: SHAPE (unk<offset>)
struct Struct_1413abf90_text {
    unsigned char _pad_0[0x8];
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (zero means the slot is empty)
    unsigned char flag;                 // 10  // src: GUESS (confidence: medium) (cleared along with length)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413abf90_text) == 0x18, "Struct_1413abf90_text layout");
static_assert(offsetof(Struct_1413abf90_text, length) == 0x8, "length offset");
static_assert(offsetof(Struct_1413abf90_text, flag) == 0x10, "flag offset");

// Struct_1413abf90_owner: the sub-object holding the text slot; src: SHAPE (unk<offset>)
struct Struct_1413abf90_owner {
    unsigned char _pad_0[0xA90];
    Struct_1413abf90_text errorText;  // A90  // src: GUESS (confidence: medium) (the text slot); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413abf90_owner) == 0xAA8, "Struct_1413abf90_owner layout");
static_assert(offsetof(Struct_1413abf90_owner, errorText) == 0xA90, "unkA90 offset");

// Struct_1413abf90_self: the part of the object this function uses; src: SHAPE (unk<offset>)
struct Struct_1413abf90_self {
    unsigned char _pad_0[0x23028];
    Struct_1413abf90_owner* callback;  // 23028  // src: GUESS (confidence: medium) (sub-object that holds the text slot); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413abf90_self) == 0x23030, "Struct_1413abf90_self layout");
static_assert(offsetof(Struct_1413abf90_self, callback) == 0x23028, "unk23028 offset");

// empties the slot; retail writes the length even though it was just seen to be zero
static __forceinline void ClearText(Struct_1413abf90_text* text) {
    volatile unsigned long long* length = &text->length;
    *length = 0;
    text->flag = 0;
}
}

extern "C" void FixedString_Append_28a50(Struct_1413abf90_text* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_1413abf90(Struct_1413abf90_self* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413abf90_owner* owner = self->callback;
    if (owner->errorText.length != 0)
        return;
    Struct_1413abf90_text* slot = &owner->errorText;
    ClearText(slot);
    FixedString_Append_28a50(slot, text);
}
