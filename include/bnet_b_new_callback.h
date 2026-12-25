// bnet_b_new_callback.h -- callbacks that the client library makes for its own requests: a lambda that captured one pointer, and no answer
// yet. On top of bnet_callback.h and bnet_b_message_callback.h. src: GUESS (confidence: medium) (from the functions that make them)
#pragma once
#include "bnet_b_fixed_string.h"
#include "bnet_b_message_callback.h"
#include "bnet_callback.h"
#include "bnet_functional.h"

namespace bnet {

__forceinline void ClearAnswer(VoidAnswer*) {}
__forceinline void ClearAnswer(OwnedPointer* answer) { *answer = {}; }
template <size_t kRoom> __forceinline void ClearAnswer(FixedString<kRoom>* answer) { SetEmpty(answer); }

// The parameters before there is an operation and an answer.
template <class Answer> __forceinline void ClearResult(CallbackParams<Answer>* params) {
    params->operationId = ~0ull;
    ClearAnswer(&params->answer);
    params->error = 0;
    ClearResponse(&params->response);
    params->userData = nullptr;
}
__forceinline void ClearResult(MessageResult* params) {
    params->operationId = ~0ull;
    params->error = 0;
    SetEmpty(&params->message);
    params->userData = nullptr;
}

// The two facts about a lambda that stays in the callback's own buffer.
struct LambdaClass {
    const void* vtbl;
    void (*destroyInBuffer)(void* callable);
};

// Any kind of callback that calls a lambda which captured one pointer.
template <class AnyCallback>
__forceinline void ConstructCallback(AnyCallback* self, const void* vtbl, const LambdaClass& lambda, void* captured) {
    PointerCallable* callable = (PointerCallable*)self->callableBuffer;
    callable->vtbl = lambda.vtbl;
    callable->target = captured;
    self->callable.object = callable;
    self->callable.deleter = lambda.destroyInBuffer;
    ClearResult(&self->params);
    self->hasAnswer = false;
    self->vtbl = vtbl;
}
template <class AnyCallback> __forceinline AnyCallback* NewCallback(const void* vtbl, const LambdaClass& lambda, void* captured) {
    AnyCallback* self = (AnyCallback*)DAT_143356368(sizeof(AnyCallback));
    ConstructCallback(self, vtbl, lambda, captured);
    return self;
}

}  // namespace bnet
