// name: bnet::SecureSocket::ConnectTask::ConnectTask  // src: GUESS (confidence: medium) (keeps host and port of the TLS connect)
// sub_141480d70: constructs a request of the connection's library at `memory`: the base parts (sub_1413a4710, the operation
// sub_141390450), its vtables, the connection's parts, and the text (with its terminating zero). A task of the library is started
// for it (sub_14147b200) with a callback of its own (a lambda that knows the request); the request keeps the operation. Then it
// keeps a clone of the caller's callback, which gets the operation's id, and the runner. Returns the request.
#include "bnet_b_callback_copy.h"
#include "bnet_fixed_string.h"
#include "global_names.h"

namespace {
// Opaque_141480d70_part, Opaque_141480d70_operation: only passed on; src: SHAPE
struct Opaque_141480d70_part;
struct Opaque_141480d70_operation;

// Struct_141480d70_answer: 8 bytes the constructor leaves alone (as in sub_141484ec0); src: SHAPE
struct Struct_141480d70_answer {
    unsigned char data[8];
};

using Params = bnet::AnswerOrMessage<Struct_141480d70_answer>;
using Callback = bnet::CallbackOf<Params>;
static_assert(offsetof(Params, message) == 0x18 && offsetof(Params, userData) == 0x238 && offsetof(Callback, hasAnswer) == 0x2B8, "Callback layout");

// Struct_141480d70_callbackVtbl: the slot of bnet::Callback that clones it; src: SHAPE
struct Struct_141480d70_callbackVtbl {
    void* slots00[3];                   // 00
    bnet::OwnedPointer* (*Clone)(const Callback* self, bnet::OwnedPointer* result);  // 18
};

// Struct_141480d70_request: src: SHAPE
struct Struct_141480d70_request {
    const void* vtbl;  // 000
    unsigned char _pad_008[0x10];
    const void* vtbl18;  // 018
    unsigned char _pad_020[0x100];
    const void* operationVtbl;          // 120  the operation (sub_141390450)  // src: GUESS (medium)
    unsigned long long operationId;     // 128  // src: GUESS (medium)
    unsigned char _pad_130[0x18];
    Opaque_141480d70_part** unk148;     // 148
    unsigned long long unk150;          // 150
    Opaque_141480d70_part** unk158;     // 158
    Opaque_141480d70_part** unk160;     // 160
    Opaque_141480d70_part** unk168;     // 168
    bnet::FixedString<128> text;        // 170
    int unk210;                         // 210
    unsigned char _pad_214[0x4];
    unsigned char operation[0x28];      // 218  src: SHAPE (embedded object: address only)
    bnet::OwnedPointer callback;        // 240
    void* runner;                       // 250
};
static_assert(offsetof(Struct_141480d70_request, operationId) == 0x128 && offsetof(Struct_141480d70_request, text) == 0x170 &&
                  offsetof(Struct_141480d70_request, unk210) == 0x210 && offsetof(Struct_141480d70_request, callback) == 0x240 &&
                  sizeof(Struct_141480d70_request) == 0x258,
              "Struct_141480d70_request layout");

// Struct_141480d70_lambda: bnet_std::detail::FunctionImpl<...>::CopyableCallable<lambda>; src: SHAPE
struct Struct_141480d70_lambda {
    const void* vtbl;                   // 00
    Struct_141480d70_request* request;  // 08
};

using Request = Struct_141480d70_request;
}  // namespace

extern "C" char DAT_141b20af0[];  // vtable of the request
extern "C" char DAT_141b20b40[];  // vtable of its part at 0x18
extern "C" char DAT_141b20b50[];  // vtable of its operation
extern "C" char DAT_141b211e0[];  // FunctionImpl<...>::CopyableCallable<lambda>
extern "C" char vtbl_141b1ca78[];  // bnet::Callback<...> of the lambda

extern "C" void* bnet_StepsOperation_ctor(void* self);  // 1413a4710: constructor of the base
extern "C" void** bnet_Subscription_ctor(void** operation);  // 141390450: constructor of the operation
extern "C" size_t wcslen16(const char* text);  // 14128ebf0: strlen
extern "C" void FixedString_127_Assign_Wide(bnet::FixedString<128>* self, const char* text, size_t length);  // 14146c680: Append
extern "C" void DestroyObject_86c00(void* callable);  // 141486c00: destroys the lambda in its buffer
extern "C" Opaque_141480d70_operation* sub_14147b200(Opaque_141480d70_part** library, void* result, const char* text, unsigned short kind, void** runner,
                                                     Callback* callback);  // starts the task

extern "C" Request* sub_141480d70(Request* memory /* src: GUESS (high) */, Opaque_141480d70_part** unk1A0 /* src: GUESS (high) */, unsigned long long unk1B0 /* src: GUESS (high) */,
                                  Opaque_141480d70_part** unk1C0 /* src: GUESS (high) */, Opaque_141480d70_part** unk1D8 /* src: GUESS (high) */,
                                  Opaque_141480d70_part** unk1F0 /* src: GUESS (high) */, const char* text /* src: GUESS (medium) */, unsigned short kind /* src: GUESS (medium) */,
                                  void** runner /* src: GUESS (high) */, const Callback* callback /* src: GUESS (high) */) {
    Request* const self = memory;  // src: GUESS (high)
    bnet_StepsOperation_ctor(self);
    bnet_Subscription_ctor((void**)&self->operationVtbl);
    self->vtbl = bnet_SecureSocket_ConnectOp_vftable;
    self->vtbl18 = bnet_SecureSocket_ConnectOp_vftable_for_IJobCollection;
    self->operationVtbl = bnet_SecureSocket_ConnectOp_vftable_for_Observable;
    self->unk148 = unk1A0;
    self->unk150 = unk1B0;
    self->unk158 = unk1C0;
    self->unk160 = unk1D8;
    self->unk168 = unk1F0;
    bnet::SetEmpty((bnet::Vector<char>*)&self->text);
    bnet::ClearString(&self->text);
    FixedString_127_Assign_Wide(&self->text, text, wcslen16(text) + 1);
    self->unk210 = 0;

    Callback own;  // src: GUESS (high)
    Struct_141480d70_lambda* lambda = (Struct_141480d70_lambda*)own.callableBuffer;  // src: GUESS (high)
    lambda->request = self;
    lambda->vtbl = bnet_std_Functional_SecureSocket_OnTcpConnected_vftable;
    own.callable.object = lambda;
    own.callable.deleter = DestroyObject_86c00;
    own.params.operationId = ~0ull;
    own.params.error = 0;
    own.params.message.first = nullptr;
    own.params.message.last = nullptr;
    own.params.message.end = nullptr;
    bnet::ClearString(&own.params.message);
    own.params.userData = nullptr;
    own.hasAnswer = false;
    own.vtbl = vtbl_141b1ca78;
    sub_14147b200(unk1A0, self->operation, text, kind, runner, &own);
    if (own.params.message.first) {
        bnet::Free(own.params.message.first);
        own.params.message.first = nullptr;
        own.params.message.last = nullptr;
        own.params.message.end = nullptr;
    }
    own.callable.Reset();

    ((const Struct_141480d70_callbackVtbl*)callback->vtbl)->Clone(callback, &self->callback);
    self->runner = *runner;
    ((Callback*)self->callback.object)->params.operationId = self->operationId;
    return self;
}
