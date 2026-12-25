// name: bnet::FixedString::operator=  // src: GUESS (confidence: high) (move assignment; wide characters)
// Takes over the text of `other`, which is empty afterwards: its heap block if it has one, else a copy.
#include "bnet_support.h"

using Heap = bnet::Vector<wchar_t>;
struct WideString : Heap {
    size_t length;                      // 18
    wchar_t text[1];                    // 20  its real room is not known
    __forceinline void Clear() {
        length = 0;
        text[0] = 0;
        last = first;
    }
};
static_assert(offsetof(WideString, text) == 0x20, "WideString layout");
extern "C" void FixedString_Append_84710(WideString* self, const wchar_t* text, size_t length);  // 141384710: Append

extern "C" WideString* sub_141384270(WideString* self, WideString* other) {
    self->Clear();
    if (other->endOfBlock - other->first == 0) {
        FixedString_Append_84710(self, other->text, other->length);
    } else {
        if (self != other) {
            self->FreeBlock();
            *(Heap*)self = *(Heap*)other;
            bnet::SetEmpty<wchar_t>(other);
        }
        self->length = other->length;
    }
    other->Clear();
    return self;
}
