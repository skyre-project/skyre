// name: bnet::Callback::MoveToHeap  // src: GUESS (confidence: medium) (allocates a callback with the same functional, operation and user data)
// Makes the callback that stays with a request, from the one the caller gave. Class (RTTI): none.
#include "bnet_callback.h"

extern "C" char vtbl_141ae91a8[];  // vtables of the callback's base class and of the callback
extern "C" char vtbl_141ae91c0[];

using Callback = bnet::Callback<bnet::OwnedPointer>;

extern "C" Callback* sub_14130c420(const Callback* self) {
    return bnet::MakeCallback(self, vtbl_141ae91a8, vtbl_141ae91c0);
}
