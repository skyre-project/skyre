// name: FixedString::ClearAndAppend  // src: GUESS (confidence: medium) (the messages name the class FixedString; resets the text slot when it is still empty, then appends the text)
// sub_14134d200: when the text slot of the object at +0x23028 is still empty, resets its length and first character and appends the given text to it. Otherwise does nothing.

namespace {
// Struct_14134d200_text: the text slot the function resets and appends to; src: SHAPE (a view, class not known)
struct Struct_14134d200_text {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08  // src: GUESS (confidence: medium) (length; zero means empty)
    unsigned char unk10;                // 10  // src: GUESS (confidence: medium) (first character of the inline text)
};
static_assert(sizeof(Struct_14134d200_text) == 0x18, "Struct_14134d200_text layout");

// Struct_14134d200_manager: the part of the object at +0x23028 this function uses; src: SHAPE (a view, class not known)
struct Struct_14134d200_manager {
    unsigned char _pad_0[0x890];
    Struct_14134d200_text text;  // 890
};
static_assert(sizeof(Struct_14134d200_manager) == 0x8A8, "Struct_14134d200_manager layout");

// Struct_14134d200_owner: the object that holds the pointer at +0x23028; src: SHAPE (a view, class not known)
struct Struct_14134d200_owner {
    unsigned char _pad_0[0x23028];
    Struct_14134d200_manager* callback;  // 23028  // src: GUESS (confidence: medium) (pointer to the object holding the text slot)
};
static_assert(sizeof(Struct_14134d200_owner) == 0x23030, "Struct_14134d200_owner layout");

// Clear: retail stores both fields even though the length was just seen as zero
static __forceinline void Clear(Struct_14134d200_text* text) {
    *(volatile unsigned long long*)&text->unk08 = 0;
    text->unk10 = 0;
}
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_14134d200(Struct_14134d200_owner* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14134d200_manager* manager = self->callback;
    if (manager->text.unk08 != 0)
        return;
    Clear(&manager->text);
    FixedString_Append_28a50((char*)&manager->text, text);
}
