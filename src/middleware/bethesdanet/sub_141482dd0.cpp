// name: bnet::Callback::MoveToHeap  // src: GUESS (confidence: medium) (allocates a callback with the same functional, operation and user data)
// Makes the callback that stays with a request, from the one the caller gave. The request answers with up to four pieces of data, or
// with a message.
#include "bnet_b_callback_copy.h"
#include "global_names.h"

struct Piece {
    const void* data;                   // 00
    size_t size;                        // 08
};
struct Pieces {
    Piece own[4];                       // 00
    int count;                          // 40
    int capacity;                       // 44
    Piece* first;                       // 48
};
static_assert(sizeof(Pieces) == 0x50, "Pieces layout");
using Result = bnet::AnswerOrMessage<Pieces>;
using Callback = bnet::CallbackOf<Result>;
static_assert(sizeof(Callback) == 0x308, "Callback layout");
static_assert(offsetof(Result, message) == 0x60, "Result layout");

extern "C" char DAT_141b20c68[];  // the vtables of the callback's base class and of the callback
extern "C" char DAT_141b20c80[];
extern "C" void bnet_DeleteObject_7dde0(void* callback);  // 14147dde0: deletes the callback

extern "C" bnet::OwnedPointer* sub_141482dd0(const Callback* callback, bnet::OwnedPointer* result) {
    auto clear = [](Result* result) {
        result->answer.count = 0;
        result->answer.capacity = 4;
        result->answer.first = result->answer.own;
        result->error = 0;
        bnet::SetEmpty(&result->message);
    };
    result->object = bnet::CopyCallback(callback, DAT_141b20c68, bnet_Callback_DecryptResult_vftable, clear);
    result->deleter = bnet_DeleteObject_7dde0;
    return result;
}
