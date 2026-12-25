// name: (unknown) Receiver::AsyncReceive  // src: GUESS (confidence: low) (sub_1414224b0 starts its receive with it)
// sub_14141faa0: starts a receive into `bytes` and returns its operation in `result`. The caller's callback is cloned (slot 4) and
// wrapped, together with the runner, in a lambda (the callable of sub_14141c480, here in the buffer of a callback of its own, whose
// answer is empty for now); the receiver's async read (sub_141418970) gets the bytes, no options, and that callback. Everything
// local is destroyed afterwards.
#include "bnet_b_callback_copy.h"

namespace {
// Struct_14141faa0_answer: the answer of the wrapping callback; src: SHAPE
struct Struct_14141faa0_answer {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    bnet::FixedString<80> unk18;        // 18
};
static_assert(offsetof(Struct_14141faa0_answer, unk18) == 0x18 && sizeof(Struct_14141faa0_answer) == 0x88, "Struct_14141faa0_answer layout");

using Params = bnet::AnswerOrMessage<Struct_14141faa0_answer>;
using Callback = bnet::CallbackOf<Params>;
static_assert(offsetof(Params, error) == 0x90 && offsetof(Params, userData) == 0x2B8 && offsetof(Callback, params) == 0x78 && offsetof(Callback, hasAnswer) == 0x338,
              "Callback layout");

// Struct_14141faa0_callback: the caller's callback, only cloned; src: SHAPE
struct Struct_14141faa0_callback;
struct Struct_14141faa0_callback_vtbl {
    void* unk00[4];                     // 00
    bnet::OwnedPointer* (*Clone)(Struct_14141faa0_callback* self, bnet::OwnedPointer* result);  // 20  // src: GUESS (medium)
};
struct Struct_14141faa0_callback {
    const Struct_14141faa0_callback_vtbl* vtbl;  // 00
};

// Struct_14141faa0_lambda: what sub_14141c480 builds (vtable DAT_141b130a8); src: SHAPE
struct Struct_14141faa0_lambda {
    const void* vtbl;                   // 00
    void* runner;                       // 08
    bnet::OwnedPointer next;            // 10
};
static_assert(sizeof(Struct_14141faa0_lambda) == 0x20, "Struct_14141faa0_lambda layout");

// Struct_14141faa0_span: the bytes to fill; src: SHAPE
struct Struct_14141faa0_span {
    char* data;                         // 00
    size_t size;                        // 08
};

// Opaque_14141faa0_receiver, Opaque_14141faa0_operation: only passed on; src: SHAPE
struct Opaque_14141faa0_receiver;
struct Opaque_14141faa0_operation;
}  // namespace

extern "C" const char DAT_141b130a8[];  // vtable of the lambda
extern "C" const char vtbl_141b12e60[];  // bnet::Callback<...> of the lambda
extern "C" void DestroyObject_1fa90(void* callable);  // 14141fa90: destroys the lambda in its buffer
extern "C" void bnet_ReceivedMessage_dtor(Params* self);  // 14141d410: destructor
extern "C" Opaque_14141faa0_operation* bnet_Connection_Start_Forward_18970(Opaque_14141faa0_receiver* receiver, Opaque_14141faa0_operation* result, Struct_14141faa0_span* bytes,
                                                                           void** options, Callback* callback);  // the async read; takes `bytes` by value

extern "C" Opaque_14141faa0_operation* sub_14141faa0(Opaque_14141faa0_receiver* receiver /* src: GUESS (high) */, Opaque_14141faa0_operation* result /* src: GUESS (high) */,
                                                     Struct_14141faa0_span* bytes /* src: GUESS (high) */, void** runner /* src: GUESS (high) */,
                                                     Struct_14141faa0_callback* callback /* src: GUESS (high) */) {
    void* const runnerValue = *runner;  // src: GUESS (high)
    bnet::OwnedPointer next;  // src: GUESS (high)
    callback->vtbl->Clone(callback, &next);

    Callback wrapping;  // src: GUESS (high)
    Struct_14141faa0_lambda* lambda = (Struct_14141faa0_lambda*)wrapping.callableBuffer;  // src: GUESS (high)
    lambda->runner = runnerValue;
    lambda->next = next;
    next.object = nullptr;
    next.deleter = nullptr;
    lambda->vtbl = DAT_141b130a8;
    wrapping.callable.object = lambda;
    wrapping.callable.deleter = DestroyObject_1fa90;
    wrapping.params.operationId = ~0ull;
    wrapping.params.answer.unk00 = 0;
    wrapping.params.answer.unk08 = 0;
    wrapping.params.answer.unk10 = 0;
    bnet::SetEmpty(&wrapping.params.answer.unk18);
    wrapping.params.error = 0;
    bnet::SetEmpty(&wrapping.params.message);
    wrapping.params.userData = nullptr;
    wrapping.hasAnswer = false;
    wrapping.vtbl = vtbl_141b12e60;

    Struct_14141faa0_span span = *bytes;  // src: GUESS (high)
    void* options = nullptr;  // src: GUESS (high)
    bnet_Connection_Start_Forward_18970(receiver, result, &span, &options, &wrapping);
    bnet_ReceivedMessage_dtor(&wrapping.params);
    wrapping.callable.Reset();
    next.Reset();
    return result;
}
