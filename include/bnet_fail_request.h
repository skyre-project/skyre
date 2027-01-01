// bnet_fail_request.h -- a request ends with an error: the error goes into the callback that the request keeps, and the callback
// is handed to the caller, who calls the game with it. src: GUESS (confidence: medium) (from the functions that do it)
#pragma once
#include "bnet_request.h"

namespace bnet {

// kErrorOffset: where the callback keeps the error; it lies behind the answer, so it differs with the kind of answer.
template <size_t kErrorOffset> __forceinline OwnedPointer* FailKeptCallback(Request* self, OwnedPointer* result, long long error) noexcept {
    *(long long*)((char*)self->callback.object + kErrorOffset) = error;
    TemporaryPointer taken;
    taken.object = self->callback.object;
    taken.deleter = nullptr;
    self->callback.object = nullptr;
    result->object = taken.object;
    result->deleter = bnet_DeleteObject_09e30;
    return result;
}


// The same for a request whose kind of answer is known.
template <class Answer> __forceinline OwnedPointer* FailKeptRequest(Request* self, OwnedPointer* result, long long error) noexcept {
    return FailKeptCallback<offsetof(Callback<Answer>, params) + offsetof(CallbackParams<Answer>, error)>(self, result, error);
}

}  // namespace bnet
