// name: bnet::(unknown)::OnResult  // src: GUESS (confidence: low) (sub_141485350 hands it a request's result without an answer (operation, error, message); the object keeps its callback at 0x1258 and calls it through sub_1412dd9e0)
// sub_14147cf00: a request without an answer is over: the callback that the object keeps gets the operation, the error and a copy
// of the message; without an error the object notes the success, else sub_1414868d0 gets the error and the message. Then the
// callback is taken from the object and handed to sub_1412dd9e0 (which runs it). The result is taken by value: its message is
// freed at the end.
#include <intrin.h>
#include "bnet_fixed_string.h"
#include "bnet_support.h"

namespace {
// Struct_14147cf00_result: bnet::CallbackParams<bnet_std::void_t, ...> (as in sub_141470120); src: SHAPE
struct Struct_14147cf00_result {
    unsigned long long operationId;     // 000  // src: GUESS (medium)
    unsigned char answer[8];            // 008  empty
    long long error;                    // 010  // src: GUESS (medium)
    bnet::FixedString<512> message;     // 018  // src: GUESS (medium)
    void* userData;                     // 238  // src: GUESS (medium)
};
static_assert(offsetof(Struct_14147cf00_result, message) == 0x18 && offsetof(Struct_14147cf00_result, userData) == 0x238, "Struct_14147cf00_result layout");

// Struct_14147cf00_callback: bnet::Callback with such a result at 0x78; src: SHAPE
struct Struct_14147cf00_callback {
    unsigned char _pad_00[0x78];
    Struct_14147cf00_result params;  // 78
};
static_assert(offsetof(Struct_14147cf00_callback, params) == 0x78, "Struct_14147cf00_callback layout");

// Struct_14147cf00_object: src: SHAPE
struct Struct_14147cf00_object {
    unsigned char _pad_0000[0x1258];
    bnet::OwnedPointer callback;        // 1258  holds a Struct_14147cf00_callback  // src: GUESS (medium)
    char succeeded;                     // 1268  // src: GUESS (low)
};
static_assert(offsetof(Struct_14147cf00_object, succeeded) == 0x1268, "Struct_14147cf00_object layout");

// Opaque_14147cf00_runner: only passed on; src: SHAPE
struct Opaque_14147cf00_runner;

// Struct_14147cf00_self: src: SHAPE
struct Struct_14147cf00_self {
    Struct_14147cf00_object* object;    // 00  // src: GUESS (low)
    Opaque_14147cf00_runner* runner;    // 08  (its address is passed)  // src: GUESS (low)
};

// ~FixedString of a value parameter: the heap block goes, the string is not cleared
__forceinline void FreeMessage(bnet::FixedString<512>* message) {
    if (message->first) {
        bnet::Free(message->first);
        message->first = nullptr;
        message->last = nullptr;
        message->end = nullptr;
    }
}

__forceinline Struct_14147cf00_callback* CallbackOf(Struct_14147cf00_object* object) {
    return (Struct_14147cf00_callback*)object->callback.object;
}
}  // namespace

extern "C" void FixedString_512_Append(bnet::FixedString<512>* self, const char* text, size_t length);  // 1413049c0: FixedString::Append
extern "C" void bnet_SSPIChannelHandler_ReportError(Struct_14147cf00_object* self, long long error, const char* message);  // 1414868d0
extern "C" void bnet_JobQueueSet_Push_dd9e0(Opaque_14147cf00_runner** self, bnet::OwnedPointer* callback);  // 1412dd9e0: takes the callback by value

extern "C" void sub_14147cf00(Struct_14147cf00_self* self /* src: GUESS (high) */, Struct_14147cf00_result* result /* src: GUESS (medium) */) {
    CallbackOf(self->object)->params.operationId = result->operationId;
    CallbackOf(self->object)->params.error = result->error;
    bnet::FixedString<512>* message = &CallbackOf(self->object)->params.message;  // src: GUESS (high)
    bnet::ClearString(message);
    FixedString_512_Append(message, result->message.Get(), result->message.length);
    if (result->error == 0)
        _InterlockedExchange8(&self->object->succeeded, 1);
    else
        bnet_SSPIChannelHandler_ReportError(self->object, result->error, result->message.Get());

    bnet::OwnedPointer callback = self->object->callback;  // src: GUESS (high)
    self->object->callback.object = nullptr;
    self->object->callback.deleter = nullptr;
    bnet_JobQueueSet_Push_dd9e0(&self->runner, &callback);
    if (callback.deleter)
        callback.deleter(callback.object);
    FreeMessage(&result->message);
}
