// name: FixedStringOwner::SetTextOnce  // src: GUESS (confidence: low) (only the callee's name FixedString::Append suggests what the text is)
// sub_14135dc10: reads an owner object from a host at +0x23028; if the owner's text is still empty, clears it
// (length and first character) and appends the given text to it. Otherwise does nothing.
#include <cstdint>
#include <cstddef>

namespace {
// Struct_14135dc10_text: the FixedString-like slot at owner+0x2B0; src: SHAPE (a view of the slot, class not known)
struct Struct_14135dc10_text {
    void* unk0;                         // 00
    std::uint64_t unk8;                 // 08  length: tested for zero before appending, then set to zero
    unsigned char unk10;                // 10  first character of the text, set to zero
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14135dc10_text) == 0x18, "Struct_14135dc10_text layout");
static_assert(offsetof(Struct_14135dc10_text, unk8) == 0x8, "unk8");
static_assert(offsetof(Struct_14135dc10_text, unk10) == 0x10, "unk10");

// Struct_14135dc10_owner: the object the host points to; src: SHAPE (class not known)
struct Struct_14135dc10_owner {
    unsigned char _pad_0[0x2B0];
    Struct_14135dc10_text text;  // 2B0
};
static_assert(sizeof(Struct_14135dc10_owner) == 0x2C8, "Struct_14135dc10_owner layout");

// Struct_14135dc10_host: the object passed as the first argument; src: SHAPE (class not known)
struct Struct_14135dc10_host {
    unsigned char _pad_0[0x23028];
    Struct_14135dc10_owner* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135dc10_host) == 0x23030, "Struct_14135dc10_host layout");

// Clear the text: length and first character to zero (retail stores the length even though it was just seen as zero)
static __forceinline void ClearText(Struct_14135dc10_text* text) {
    *(volatile std::uint64_t*)&text->unk8 = 0;
    *(volatile unsigned char*)&text->unk10 = 0;
}
}

// FixedString::Append: appends the text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(char* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_14135dc10(Struct_14135dc10_host* self /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) {
    Struct_14135dc10_owner* owner = self->callback;
    if (owner->text.unk8 != 0)
        return;
    Struct_14135dc10_text* slot = &owner->text;
    ClearText(slot);
    FixedString_Append_28a50((char*)slot, text);
}
