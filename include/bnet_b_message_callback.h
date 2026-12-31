// bnet_b_message_callback.h -- the callback of the requests that answer with nothing but an error and a message.
// The layout is bnet::Callback's (bnet_callback.h) with a message in place of the HTTP state. src: GUESS (confidence: medium)
// (from the functions that build, copy and delete such callbacks)
#pragma once
#include "bnet_b_fixed_string.h"
#include "bnet_callback.h"

extern "C" void FixedString_FixedString_Move_60320(bnet::FixedString<512>* self, const bnet::FixedString<512>* other) throw(...);  // 141460320: copy constructor
extern "C" void FixedString_FixedString_Move_86720(bnet::FixedString<512>* self, const bnet::FixedString<512>* other) throw(...);  // 141386720: the same, from another file

namespace bnet {

struct MessageResult {
    unsigned long long operationId;  // 000
    VoidAnswer answer;               // 008
    char pad09[7];                   // 009
    long long error;                 // 010
    FixedString<512> message;        // 018
    void* userData;                  // 238

    __forceinline MessageResult() {}
    // The copy or move constructor; construct is the one of the text.
    template <class Construct>
    __forceinline MessageResult(const MessageResult& other, Construct* construct)
        : operationId(other.operationId), error(other.error), message(other.message, construct), userData(other.userData) {}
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

}  // namespace bnet
