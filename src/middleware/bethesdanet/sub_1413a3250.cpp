// name: BethesdaNetOwner::ResetTextIfIdle  // src: GUESS (confidence: low) (a small guard around the text object at +0x2B0 of the object reached through +0x23028; the class name is not known)
// sub_1413a3250: when the text object of the object reached through +0x23028 is empty, clears its length and flag and appends the given text to it.

namespace {
// Struct_1413a3250_text: the text object at +0x2B0 (buffer, length, flag); src: SHAPE (a view, class not known)
struct Struct_1413a3250_text {
    char* buffer;                        // 00  // src: GUESS (confidence: medium) (sub_141328a50 appends into it)
    volatile unsigned long long length;  // 08  // src: GUESS (confidence: medium) (checked for zero, then cleared; retail writes it again)
    unsigned char flag;                  // 10  // src: GUESS (confidence: low) (cleared before the append)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413a3250_text) == 0x18, "Struct_1413a3250_text layout");

// Struct_1413a3250_owner: the object at 0x23028 with the text object at 0x2B0; src: SHAPE (a view, class not known)
struct Struct_1413a3250_owner {
    unsigned char _pad_0[0x2B0];
    Struct_1413a3250_text unk2B0;  // 2B0
};
static_assert(sizeof(Struct_1413a3250_owner) == 0x2C8, "Struct_1413a3250_owner layout");

// Struct_1413a3250_root: the object this function receives; only the pointer at 0x23028 is used; src: SHAPE (a view, class not known)
struct Struct_1413a3250_root {
    unsigned char _pad_0[0x23028];
    Struct_1413a3250_owner* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a3250_root) == 0x23030, "Struct_1413a3250_root layout");
}

extern "C" void FixedString_Append_28a50(Struct_1413a3250_text* self, const char* text);  // 141328a50

extern "C" void sub_1413a3250(Struct_1413a3250_root* root /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413a3250_text* owned = &root->callback->unk2B0;
    if (owned->length != 0)
        return;
    owned->length = 0;
    owned->flag = 0;
    FixedString_Append_28a50(owned, text);
}
