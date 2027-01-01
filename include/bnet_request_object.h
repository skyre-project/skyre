// bnet_request_object.h -- the HTTP request of the client library as an object: its vtable, the writer of its JSON body and the
// callback of the game. The layout alone; what is done with it is in bnet_request.h and bnet_b_request.h.
// src: GUESS (confidence: medium) (layouts and slots as the functions use them)
#pragma once
#include <stddef.h>
#include "bnet_owned_pointer.h"

extern "C" void bnet_DeleteObject_09e30(void* callback);  // 141309e30: deletes a callback

namespace bnet {

template <class Answer> struct Callback;

// kCallbackOffset: where the request keeps the callback; it differs between the two base classes.
template <size_t kCallbackOffset> struct RequestOf {
    struct Vtbl {
        void* slots00[4];                                                                        // 00
        OwnedPointer* (*Fail)(RequestOf* self, OwnedPointer* callback, long long error);         // 20
        void* slot28;                                                                            // 28
        void (*SetMessage)(RequestOf* self, const char* message);                                // 30
    };
    const Vtbl* vtbl;                          // 00000
    char unk00008[kCallbackOffset - 8];        // 00008
    OwnedPointer callback;                     // 23028

    template <class Answer> __forceinline Callback<Answer>* GetCallback() { return (Callback<Answer>*)callback.object; }

    // Hands the callback over to the caller, who calls the game with it.
    __forceinline OwnedPointer* ReturnCallback(OwnedPointer* result) {
        void* object = callback.object;
        callback.object = nullptr;
        result->object = object;
        result->deleter = bnet_DeleteObject_09e30;
        return result;
    }
};
using Request = RequestOf<0x23028>;
static_assert(offsetof(Request, callback) == 0x23028, "bnet Request layout");

constexpr size_t kRequestSize = 0x23040;

constexpr size_t kWriterOffset = 0x21FB8;

// What each request with a JSON body has behind the HTTP request.
__forceinline void* WriterOf(Request* self) { return (char*)self + kWriterOffset; }

__forceinline void SetVtbl(Request* self, const void* vtbl) { self->vtbl = (const Request::Vtbl*)vtbl; }

// The base class of the requests that answer in JSON.
struct JsonRequest : Request {
    long long error;  // 23038  src: GUESS (confidence: medium) (zero at start, set to an error code for an invalid product)
};
static_assert(sizeof(JsonRequest) == kRequestSize, "bnet JsonRequest layout");

}  // namespace bnet
