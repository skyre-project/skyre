// bnet_callback.h -- what the client library hands to the game when a request is finished: the answer, the error and the HTTP
// state (CallbackParams), and the object that keeps them together with the functional to call (Callback).
// Class names src: EXE (RTTI: bnet::CallbackParams<Data, bnet::HttpResponseInfo>, bnet::Callback<Data, bnet::HttpResponseInfo>),
// field names src: FO4_PDB (bnet::HttpResponseInfo, bnet::Callback<Data, Status>: the same fields in the same order).
#pragma once
#include "bnet_support.h"

extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete

namespace bnet {
struct HttpResponseInfo;
}
extern "C" bnet::HttpResponseInfo* bnet_DownloadParams_DownloadParams_Move(bnet::HttpResponseInfo* self, bnet::HttpResponseInfo* other);  // 1412eea70: move constructor

namespace bnet {

// A text in a fixed buffer that never goes to the heap: FixedString<kRoom, false>
template <size_t kRoom> struct InlineString {
    char unk00[8];      // 00
    size_t length;      // 08
    char text[kRoom];   // 10

    __forceinline void Clear() {
        length = 0;
        text[0] = 0;
    }
};
static_assert(sizeof(InlineString<512>) == 0x210, "bnet inline string layout");

// The same text as the library's classes have it: it starts empty.
template <size_t kRoom> struct InlineText : InlineString<kRoom> {
    __forceinline InlineText() { this->Clear(); }
};

struct HttpResponseInfo {
    int status;                               // 000
    int code;                                 // 004
    InlineString<512> serverMessage;          // 008
    InlineString<512> additionalInformation;  // 218
};
static_assert(sizeof(HttpResponseInfo) == 0x428, "bnet HttpResponseInfo layout");

struct VoidAnswer {};  // bnet_std::void_t: the request only succeeds or fails

// Answer: an OwnedPointer (bnet::UniquePtr<T>), VoidAnswer, or the answer itself
template <class Answer> struct CallbackParams {
    unsigned long long operationId;
    Answer answer;
    long long error;
    HttpResponseInfo response;
    void* userData;

    CallbackParams() = default;
    // The move constructor; construct is the one of the answer's class.
    template <class Construct>
    __forceinline CallbackParams(CallbackParams& other, Construct* construct) : operationId(other.operationId), answer(other.answer, construct), error(other.error) {
        bnet_DownloadParams_DownloadParams_Move(&response, &other.response);
        userData = other.userData;
    }
};
static_assert(sizeof(CallbackParams<OwnedPointer>) == 0x450, "bnet CallbackParams layout");
static_assert(offsetof(CallbackParams<OwnedPointer>, error) == 0x18, "bnet CallbackParams layout");
static_assert(sizeof(CallbackParams<VoidAnswer>) == 0x448, "bnet CallbackParams layout");

template <class Answer> struct Callback {
    const void* vtbl;                // 00
    OwnedPointer callable;           // 08  the functional, with its buffer
    char callableBuffer[0x60];       // 18
    CallbackParams<Answer> params;   // 78
    bool hasAnswer;
};
static_assert(offsetof(Callback<OwnedPointer>, params) == 0x78, "bnet Callback layout");
static_assert(offsetof(Callback<OwnedPointer>, hasAnswer) == 0x4C8, "bnet Callback layout");
static_assert(sizeof(Callback<OwnedPointer>) == 0x4D0, "bnet Callback layout");

// Destroys the functional of a callback whose answer has nothing to destroy.
struct OwnedMember : OwnedPointer {
    __forceinline ~OwnedMember() { Reset(); }
};
template <class Answer> __forceinline void DestroyFunctional(Callback<Answer>* self) { ((OwnedMember*)&self->callable)->~OwnedMember(); }

// ---- what callbacks are made of -------------------------------------------------------------------------------------

struct CallableVtbl {
    void* Destroy;                                                                               // 00
    void* Call;                                                                                  // 08
    OwnedPointer* (*Copy)(const void* self, OwnedPointer* result, void* buffer, size_t room);    // 10
    void* Move;                                                                                  // 18
};

struct TemporaryPointer : OwnedPointer {
    __forceinline ~TemporaryPointer() {
        if (deleter)
            deleter(object);
    }
};

// Copies a functional into `self`, with `buffer` as its storage.
__forceinline void CopyFunctional(OwnedPointer* self, const OwnedPointer* other, void* buffer, size_t room) {
    TemporaryPointer copy;
    OwnedPointer* source = &copy;
    if (other->object) {
        source = (*(const CallableVtbl* const*)other->object)->Copy(other->object, &copy, buffer, room);
    } else {
        copy.object = nullptr;
        copy.deleter = nullptr;
    }
    *self = *source;
    source->object = nullptr;
    source->deleter = nullptr;
}

// An answer that is still to come.
__forceinline void ClearResponse(HttpResponseInfo* response) {
    response->status = -1;
    response->code = -1;
    response->serverMessage.Clear();
    response->additionalInformation.Clear();
}

// Makes the callback that stays with the request: the same functional, operation and user data, and no answer yet.
// The base class's vtable is only there while the object is built.
__forceinline Callback<OwnedPointer>* MakeCallback(const Callback<OwnedPointer>* other, const void* baseVtbl, const void* vtbl) {
    Callback<OwnedPointer>* self = (Callback<OwnedPointer>*)DAT_143356368(sizeof(Callback<OwnedPointer>));
    self->vtbl = baseVtbl;
    CopyFunctional(&self->callable, &other->callable, self->callableBuffer, sizeof(self->callableBuffer));
    self->params.answer.object = nullptr;
    self->params.answer.deleter = nullptr;
    self->params.error = 0;
    ClearResponse(&self->params.response);
    self->hasAnswer = false;
    self->params.operationId = other->params.operationId;
    self->params.userData = other->params.userData;
    self->vtbl = vtbl;
    return self;
}

// Moves a short text out of `other`, which becomes empty. (append is the copy of FixedString::Append for this size.)
using MoveString512 = InlineString<512>*(InlineString<512>* self, InlineString<512>* other);

// The move constructor of the result of a request.
__forceinline CallbackParams<OwnedPointer>* MoveConstruct(CallbackParams<OwnedPointer>* self, CallbackParams<OwnedPointer>* other, MoveString512* moveString) {
    self->operationId = other->operationId;
    other->answer.MoveTo(&self->answer);
    self->error = other->error;
    self->response.status = other->response.status;
    self->response.code = other->response.code;
    moveString(&self->response.serverMessage, &other->response.serverMessage);
    moveString(&self->response.additionalInformation, &other->response.additionalInformation);
    self->userData = other->userData;
    return self;
}

// Calls a method with the result of a request, which moves into a parameter of its own and is gone after the call.
template <class Answer>
__forceinline void CallWithResult(void (*method)(void* object, CallbackParams<Answer>* result), void* object, CallbackParams<Answer>* params) {
    struct Argument : CallbackParams<Answer> {
        __forceinline ~Argument() {
            if (this->answer.deleter)
                this->answer.deleter(this->answer.object);
        }
    } argument;
    argument.operationId = params->operationId;
    argument.answer = params->answer;
    params->answer.object = nullptr;
    params->answer.deleter = nullptr;
    argument.error = params->error;
    bnet_DownloadParams_DownloadParams_Move(&argument.response, &params->response);
    argument.userData = params->userData;
    method(object, &argument);
}

// ---- callbacks whose answer is a text (added by agent 5, round 2) ----------------------------------------------------
template <size_t kRoom> using TextCallback = Callback<FixedString<kRoom>>;

// The empty parameters: no operation yet, no text, no error.
template <size_t kRoom> __forceinline void ClearParams(CallbackParams<FixedString<kRoom>>* params) {
    params->operationId = ~0ull;
    params->answer.heap.first = nullptr;
    params->answer.heap.last = nullptr;
    params->answer.heap.endOfBlock = nullptr;
    params->answer.length = 0;
    params->answer.text[0] = 0;
    params->answer.heap.Clear();
    params->error = 0;
    ClearResponse(&params->response);
}
// A callback on the heap with the same functional, operation and user data as `other`.
template <size_t kRoom>
__forceinline TextCallback<kRoom>* MakeTextCallback(const TextCallback<kRoom>* other, const void* baseVtbl, const void* vtbl) {
    TextCallback<kRoom>* self = (TextCallback<kRoom>*)DAT_143356368(sizeof(TextCallback<kRoom>));
    self->vtbl = baseVtbl;
    CopyFunctional(&self->callable, &other->callable, self->callableBuffer, sizeof(self->callableBuffer));
    ClearParams(&self->params);
    self->hasAnswer = false;
    self->params.operationId = other->params.operationId;
    self->params.userData = other->params.userData;
    self->vtbl = vtbl;
    return self;
}
}  // namespace bnet
