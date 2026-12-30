// name: FixedString::AppendIfEmpty  // src: GUESS (confidence: medium) (a one-line wrapper around FixedString::Append; appends only when the string at +0x2B0 of the object reached through +0x23028 is empty)
// sub_14135cdc0: reads the object at +0x23028 of its argument; if that object's string at +0x2B0 is empty, it resets the string and appends the text.
#include <cstddef>

namespace {
// Struct_14135cdc0_string: a string record, its data pointer, length and flag; src: SHAPE (class not known)
struct Struct_14135cdc0_string {
    char* data;                         // 00
    unsigned long long length;          // 08  zero means empty
    unsigned char flag;                 // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14135cdc0_string) == 0x18, "Struct_14135cdc0_string layout");
static_assert(offsetof(Struct_14135cdc0_string, length) == 0x8, "Struct_14135cdc0_string length offset");
static_assert(offsetof(Struct_14135cdc0_string, flag) == 0x10, "Struct_14135cdc0_string flag offset");

// Struct_14135cdc0_holder: the part of the object this function uses, with the string at +0x2B0; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_14135cdc0_holder {
    unsigned char _pad_0[0x2B0];
    Struct_14135cdc0_string text;  // 2B0
};
static_assert(offsetof(Struct_14135cdc0_holder, text) == 0x2B0, "Struct_14135cdc0_holder text offset");

// Struct_14135cdc0_owner: the argument; its holder pointer is at +0x23028; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_14135cdc0_owner {
    unsigned char _pad_0[0x23028];
    Struct_14135cdc0_holder* callback;  // 23028  src: GUESS (medium)
};
static_assert(offsetof(Struct_14135cdc0_owner, callback) == 0x23028, "Struct_14135cdc0_owner holder offset");

// Empties the string; retail always writes the length even though it was just seen to be zero
__forceinline void Clear(Struct_14135cdc0_string* string) {
    *(volatile unsigned long long*)&string->length = 0;
    string->flag = 0;
}
}

// FixedString::Append: adds a text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(Struct_14135cdc0_string* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_14135cdc0(Struct_14135cdc0_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14135cdc0_holder* holder = owner->callback;
    if (holder->text.length != 0)
        return;
    Clear(&holder->text);
    FixedString_Append_28a50(&holder->text, text);
}
