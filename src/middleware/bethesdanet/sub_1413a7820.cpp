// name: bnet::Callback::MoveToHeap  // src: GUESS (confidence: medium) (allocates a callback with the same functional, operation and user data)
// Makes the callback that stays with a request, from the one the caller gave. Class (RTTI): none.
#include "bnet_callback.h"

extern "C" char vtbl_141b03368[];  // vtables of the callback's base class and of the callback
extern "C" char vtbl_141b03380[];

using Callback = bnet::Callback<bnet::OwnedPointer>;

extern "C" Callback* sub_1413a7820(const Callback* self) {
    return bnet::MakeCallback(self, vtbl_141b03368, vtbl_141b03380);
}
