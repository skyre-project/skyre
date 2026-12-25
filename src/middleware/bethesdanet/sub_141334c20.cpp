// name: bnet::CallbackParams::CallbackParams  // src: GUESS (confidence: high) (move constructor; layout as the class of that name in the RTTI)
// Move constructor of the result of a request.
#include "bnet_callback.h"

using Result = bnet::CallbackParams<bnet::OwnedPointer>;

extern "C" bnet::InlineString<512>* FixedString_511_FixedString_Move(bnet::InlineString<512>* self, bnet::InlineString<512>* other);  // 1412811d0: move constructor

extern "C" Result* sub_141334c20(Result* self, Result* other) {
    return bnet::MoveConstruct(self, other, FixedString_511_FixedString_Move);
}
