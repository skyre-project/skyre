// name: bnet::Callback::MoveToHeap  // src: GUESS (confidence: medium) (allocates a callback with the same functional, operation and user data)
// Makes the callback that stays with a request, from the one the caller gave. Class (RTTI): none.
#include "bnet_callback.h"

extern "C" char vtbl_141b00480[];  // vtables of the callback's base class and of the callback
extern "C" char vtbl_141b00498[];

using Callback = bnet::Callback<bnet::OwnedPointer>;

extern "C" Callback* sub_14138cb90(const Callback* self) {
    return bnet::MakeCallback(self, vtbl_141b00480, vtbl_141b00498);
}
