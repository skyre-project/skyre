// name: bnet::detail::CallbackImpl::CallbackImpl  // src: GUESS (confidence: high) (move constructor; RTTI: CallbackImpl<1, bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>)
// Move constructor of a callback whose answer is a text: the functional, the operation's number, the answer and the state of the request.
#include "bnet_callback.h"
#include "global_names.h"

using Callback = bnet::TextCallback<500>;
using Answer = bnet::FixedString<500>;
using ShortString = bnet::InlineString<512>;
static_assert(offsetof(Callback, params.answer) == 0x80 && offsetof(Callback, params.response) == 0x2A0, "Callback layout");
static_assert(offsetof(Callback, hasAnswer) == 0x6D0, "Callback layout");
extern "C" char DAT_141addbd8[];  // vtable
extern "C" bnet::OwnedPointer* bnet_std_Functional_assign_8b7f0(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 14128b7f0: move assignment of a functional
extern "C" Answer* FixedString_FixedString_Move_8b220(Answer* self, Answer* other);  // 14128b220: move constructor
extern "C" void FixedString_Append_8baf0(ShortString* self, const char* text, size_t length);  // 14128baf0: Append

// A functional that lives in the buffer of its callback has to be built again in the other buffer; one on the heap changes hands.
static __forceinline void MoveFunctional(Callback* self, Callback* other) {
    bnet::OwnedPointer* source = &other->callable;
    if (&self->callable == source)
        return;
    if (!source->object || source->object != other->callableBuffer) {
        bnet_std_Functional_assign_8b7f0(&self->callable, source);
        return;
    }
    using Move = bnet::OwnedPointer*(void* self, bnet::OwnedPointer* result, void* buffer, size_t room);
    Move* move = (Move*)(*(const bnet::CallableVtbl* const*)source->object)->Move;
    bnet::TemporaryPointer moved;
    bnet_std_Functional_assign_8b7f0(&self->callable, move(source->object, &moved, self->callableBuffer, sizeof(self->callableBuffer)));
    if (moved.deleter)
        moved.deleter(moved.object);
    moved.deleter = nullptr;
    bnet::OwnedPointer old = *source;
    source->deleter = nullptr;
    source->object = nullptr;
    if (old.deleter) {
        old.deleter(old.object);
        old.deleter(nullptr);  // retail destroys the temporary that brought the null pointer as well; it has the deleter by now
    }
}

static __forceinline void MoveText(ShortString* self, ShortString* other) {
    self->Clear();
    FixedString_Append_8baf0(self, other->text, other->length);
    other->Clear();
}

extern "C" Callback* sub_14128b080(Callback* self, Callback* other) {
    self->vtbl = bnet_detail_CallbackImpl_1_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    self->callable.object = nullptr;
    self->callable.deleter = nullptr;
    MoveFunctional(self, other);
    self->params.operationId = other->params.operationId;
    FixedString_FixedString_Move_8b220(&self->params.answer, &other->params.answer);
    self->params.error = other->params.error;
    self->params.response.status = other->params.response.status;
    self->params.response.code = other->params.response.code;
    MoveText(&self->params.response.serverMessage, &other->params.response.serverMessage);
    MoveText(&self->params.response.additionalInformation, &other->params.response.additionalInformation);
    self->params.userData = other->params.userData;
    self->hasAnswer = other->hasAnswer;
    return self;
}
