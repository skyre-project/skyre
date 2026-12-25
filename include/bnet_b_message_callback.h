// bnet_b_message_callback.h -- the callback of the requests that answer with nothing but an error and a message.
// The layout is bnet::Callback's (bnet_callback.h) with a message in place of the HTTP state. src: GUESS (confidence: medium)
// (from the functions that build, copy and delete such callbacks)
#pragma once
#include "bnet_b_fixed_string.h"
#include "bnet_callback.h"

namespace bnet {

struct MessageResult {
    unsigned long long operationId;  // 000
    VoidAnswer answer;               // 008
    char pad09[7];                   // 009
    long long error;                 // 010
    FixedString<512> message;        // 018
    void* userData;                  // 238
};
static_assert(sizeof(MessageResult) == 0x240, "MessageResult layout");

struct MessageCallback {
    const void* vtbl;           // 000
    OwnedPointer callable;      // 008  the functional, with its buffer
    char callableBuffer[0x60];  // 018
    MessageResult params;       // 078
    bool hasAnswer;             // 2B8
    char pad2B9[7];             // 2B9
};
static_assert(sizeof(MessageCallback) == 0x2C0, "MessageCallback layout");

// Makes the callback that stays with the request: the same functional, operation and user data, and no answer yet.
// The base class's vtable is only there while the object is built.
__forceinline MessageCallback* MakeCallback(const MessageCallback* other, const void* baseVtbl, const void* vtbl) {
    MessageCallback* self = (MessageCallback*)DAT_143356368(sizeof(MessageCallback));
    self->vtbl = baseVtbl;
    CopyFunctional(&self->callable, &other->callable, self->callableBuffer, sizeof(self->callableBuffer));
    self->params.error = 0;
    SetEmpty(&self->params.message);
    self->hasAnswer = false;
    self->params.operationId = other->params.operationId;
    self->params.userData = other->params.userData;
    self->vtbl = vtbl;
    return self;
}

// The parameter of a lambda that takes the result by value.
struct MessageParameter : MessageResult {
    __forceinline MessageParameter(const MessageResult* other, FixedString<512>* (*copy)(FixedString<512>* self, const FixedString<512>* other)) {
        operationId = other->operationId;
        error = other->error;
        copy(&message, &other->message);
        userData = other->userData;
    }
    __forceinline ~MessageParameter() { FreeText(&message); }
};

}  // namespace bnet
