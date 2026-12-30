// name: BethesdaNetMessages::ResetAndAppend  // src: GUESS (confidence: low) (the owner's text buffer behind +0x23028 is cleared and then appended to; the class name is not in the packet)
// sub_1413b8160: if the text buffer at +0x2B0 of the object's sub-object is not in use (its +0x2B8 word is zero), clears that
// word and its flag byte, then hands over to the append routine with the given text. Otherwise does nothing.

namespace {
// Struct_1413b8160_textBuffer: the text buffer at +0x2B0 of the sub-object, as the append routine sees it; src: SHAPE (class not known)
struct Struct_1413b8160_textBuffer {
    unsigned char _pad_0[0x8];
    unsigned long long inUse;           // 08  src: GUESS (confidence: low) (zero = free to reset and use)
    unsigned char flag;                 // 10  src: GUESS (confidence: low) (cleared on reset)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413b8160_textBuffer) == 0x18, "Struct_1413b8160_textBuffer layout");

// Struct_1413b8160_holder: the sub-object behind +0x23028 that holds the text buffer; src: SHAPE (class not known)
struct Struct_1413b8160_holder {
    unsigned char _pad_0[0x2B0];
    Struct_1413b8160_textBuffer buffer;  // 2B0  src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_1413b8160_holder) == 0x2C8, "Struct_1413b8160_holder layout");

// Struct_1413b8160_owner: the object the function is called on; only the sub-object pointer at +0x23028 is used; src: SHAPE (class not known)
struct Struct_1413b8160_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413b8160_holder* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b8160_owner) == 0x23030, "Struct_1413b8160_owner layout");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_1413b8160(Struct_1413b8160_owner* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413b8160_holder* holder = self->callback;
    if (holder->buffer.inUse != 0)
        return;
    Struct_1413b8160_textBuffer* buffer = &holder->buffer;
    buffer->inUse = 0;
    buffer->flag = 0;
    FixedString_Append_28a50(reinterpret_cast<char*>(buffer), text);
}
