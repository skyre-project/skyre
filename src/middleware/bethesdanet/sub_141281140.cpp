// name: bnet::CallbackParams::CallbackParams  // src: GUESS (confidence: high) (move constructor of the class that RTTI names in this library)
// Moves the result of a request; `other` no longer owns the answer.
#include "bnet_callback.h"

extern "C" bnet::InlineString<512>* FixedString_511_FixedString_Move(bnet::InlineString<512>* self, bnet::InlineString<512>* other);  // 1412811d0: move constructor

extern "C" bnet::CallbackParams<bnet::OwnedPointer>* sub_141281140(bnet::CallbackParams<bnet::OwnedPointer>* self, bnet::CallbackParams<bnet::OwnedPointer>* other) {
    return bnet::MoveConstruct(self, other, FixedString_511_FixedString_Move);
}
