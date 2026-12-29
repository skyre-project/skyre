// name: bnet::Callback::MoveToHeap  // src: GUESS (confidence: medium) (allocates a callback with the same functional, operation and user data)
// Makes the callback that stays with a request, from the one the caller gave. The request answers with a text.
#include "bnet_b_callback_copy.h"
#include "global_names.h"

using Result = bnet::CallbackParams<bnet::FixedString<2000>>;
using Callback = bnet::CallbackOf<Result>;
static_assert(sizeof(Callback) == 0xCB0, "Callback layout");
static_assert(offsetof(Result, error) == 0x7F8, "Result layout");

extern "C" char DAT_141b03460[];  // the vtables of the callback's base class and of the callback
extern "C" char DAT_141b03478[];
extern "C" void bnet_DeleteObject_a6b10(void* callback);  // 1413a6b10: deletes the callback

extern "C" bnet::OwnedPointer* sub_1413a6050(bnet::OwnedPointer* result, const Callback* callback) {
    auto clear = [](Result* result) {
        bnet::SetEmpty(&result->answer);
        result->error = 0;
        bnet::ClearResponse(&result->response);
    };
    result->object = bnet::CopyCallback(callback, bnet_detail_CallbackImpl_1_SessionUpgradeResult_vftable, bnet_Callback_SessionUpgradeResult_vftable, clear);
    result->deleter = bnet_DeleteObject_a6b10;
    return result;
}
