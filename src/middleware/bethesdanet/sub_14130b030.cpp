// name: bnet::Callback::MoveToHeap  // src: GUESS (confidence: medium) (allocates a callback with the same functional, operation and user data)
// Makes the callback that stays with a request, from the one the caller gave. Its answer is a short text.
#include "bnet_callback.h"
#include "global_names.h"

using Callback = bnet::TextCallback<40>;
static_assert(sizeof(Callback) == 0x508, "Callback layout");
extern "C" char DAT_141ae9218[];  // vtables of the callback's base class and of the callback
extern "C" char DAT_141ae9230[];
extern "C" void bnet_DeleteObject_0b6e0(void* callback);  // 14130b6e0: deletes the callback

extern "C" bnet::OwnedPointer* sub_14130b030(bnet::OwnedPointer* result, const Callback* callback) {
    result->object = bnet::MakeTextCallback(callback, bnet_detail_CallbackImpl_1_FixedString_40_vftable, bnet_Callback_FixedString_40_vftable);
    result->deleter = bnet_DeleteObject_0b6e0;
    return result;
}
