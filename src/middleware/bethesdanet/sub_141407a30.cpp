// name: FixedString::operator=  // src: GUESS (confidence: medium) (the messages of its Append name the class FixedString; replaces the text by that of a value)
// Makes a string the text of a number.
#include "bnet_b_fixed_string.h"

struct ValueText : bnet::FixedString<1800> {
    __forceinline ~ValueText() { bnet::FreeText(this); }
};
using String = bnet::FixedString<0x1000>;

extern "C" bnet::FixedString<1800>* FixedString_FixedString_Format_fffb0(bnet::FixedString<1800>* result, unsigned int value);  // 1412fffb0
extern "C" void bnet_FixedString_Append_00740(String* self, const char* text);  // 141300740: Append

extern "C" void sub_141407a30(String* self, unsigned int value) {
    ValueText buffer;
    const char* newText = FixedString_FixedString_Format_fffb0(&buffer, value)->Get();
    self->length = 0;
    self->text[0] = 0;
    self->last = self->first;
    bnet_FixedString_Append_00740(self, newText);
}
