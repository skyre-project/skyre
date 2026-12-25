// name: bnet::FixedString::operator=  // src: GUESS (confidence: high) (move assignment; 40 bytes inside the string)
// Takes over the text of `other`, which is empty afterwards: its heap block if it has one, else a copy.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<40>;
extern "C" void FixedString_39_Append(String* self, const char* text, size_t length);  // 141270740: Append

extern "C" String* sub_14134b6e0(String* self, String* other) {
    using Heap = bnet::Vector<char>;
    bnet::ClearString(self);
    if (bnet::HeapRoom(other) == 0) {
        FixedString_39_Append(self, other->text, other->length);
    } else {
        if (self != other) {
            ((Heap*)self)->FreeBlock();
            *(Heap*)self = *(Heap*)other;
            bnet::SetEmpty((Heap*)other);
        }
        self->length = other->length;
    }
    bnet::ClearString(other);
    return self;
}
