// name: bnet::FixedString::FixedString  // src: GUESS (confidence: high) (move constructor; 2,048 bytes inside the string)
// Takes over the text of `other`, which is empty afterwards: its heap block if it has one, else a copy.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<2048>;
extern "C" void FixedString_2047_Append(String* self, const char* text, size_t length);  // 1412716a0: Append

extern "C" String* sub_141371ea0(String* self, String* other) {
    using Heap = bnet::Vector<char>;
    bnet::SetEmpty((Heap*)self);
    bnet::ClearString(self);
    if (bnet::HeapRoom(other) == 0) {
        FixedString_2047_Append(self, other->text, other->length);
    } else {
        if (self != other) {
            *(Heap*)self = *(Heap*)other;
            bnet::SetEmpty((Heap*)other);
        }
        self->length = other->length;
    }
    bnet::ClearString(other);
    return self;
}
