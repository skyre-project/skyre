// bnet_b_callback_copy.h -- the copy of a callback that stays with a request, for any kind of answer. bnet_callback.h and
// bnet_b_message_callback.h have the same for the two most common kinds. src: GUESS (confidence: medium) (from the functions that make them)
#pragma once
#include "bnet_b_fixed_string.h"
#include "bnet_callback.h"

namespace bnet {

// Params: what the callback is called with; it begins with the operation's number and has the member userData.
template <class Params> struct CallbackOf {
    const void* vtbl;           // 00
    OwnedPointer callable;      // 08  the functional, with its buffer
    char callableBuffer[0x60];  // 18
    Params params;              // 78
    bool hasAnswer;
};

// The same functional, operation and user data, and no answer yet: clear(params) makes the empty answer.
// The base class's vtable is only there while the object is built.
template <class Params, class Clear>
__forceinline CallbackOf<Params>* CopyCallback(const CallbackOf<Params>* other, const void* baseVtbl, const void* vtbl, Clear clear) {
    CallbackOf<Params>* self = (CallbackOf<Params>*)DAT_143356368(sizeof(CallbackOf<Params>));
    self->vtbl = baseVtbl;
    CopyFunctional(&self->callable, &other->callable, self->callableBuffer, sizeof(self->callableBuffer));
    clear(&self->params);
    self->hasAnswer = false;
    self->params.operationId = other->params.operationId;
    self->params.userData = other->params.userData;
    self->vtbl = vtbl;
    return self;
}

// The result of a request that answers with an object and, if it failed, with a message.
template <class Answer> struct AnswerOrMessage {
    unsigned long long operationId;
    Answer answer;
    long long error;
    FixedString<512> message;
    void* userData;
};

}  // namespace bnet
