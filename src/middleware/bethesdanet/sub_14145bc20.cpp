// name: bnet::Callback::MoveToHeap  // src: GUESS (confidence: medium) (allocates a callback with the same functional, operation and user data)
// Makes the callback that stays with a request, from the one the caller gave. The request answers with an object or a message.
#include "bnet_b_callback_copy.h"
#include "global_names.h"

using Result = bnet::AnswerOrMessage<bnet::OwnedPointer>;
using Callback = bnet::CallbackOf<Result>;
static_assert(sizeof(Callback) == 0x2C8, "Callback layout");
static_assert(offsetof(Result, message) == 0x20, "Result layout");

extern "C" char DAT_141b1cad0[];  // the vtables of the callback's base class and of the callback
extern "C" char DAT_141b1cae8[];
extern "C" void bnet_DeleteObject_5cbf0(void* callback);  // 14145cbf0: deletes the callback

extern "C" bnet::OwnedPointer* sub_14145bc20(bnet::OwnedPointer* result, const Callback* callback) {
    auto clear = [](Result* result) {
        result->answer = {};
        result->error = 0;
        bnet::SetEmpty(&result->message);
    };
    result->object = bnet::CopyCallback(callback, DAT_141b1cad0, bnet_Callback_size_t_Message_vftable, clear);
    result->deleter = bnet_DeleteObject_5cbf0;
    return result;
}
