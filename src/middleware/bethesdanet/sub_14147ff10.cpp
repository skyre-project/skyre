// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (sub_141486ef0 starts an operation of the library's object with it: a request (sub_141480fc0) goes into the object's queue, and the caller gets the operation)
// sub_14147ff10: starts an operation of the object that `self` holds: while the object is open, a request is made (0x1B0 bytes,
// sub_141480fc0) from parts of the object, the key, the runner and the callback; `result` becomes its operation and the request
// is pushed into the object's queue. Otherwise the operation fails at once with 0x2000000000013: a copy of the callback gets the
// operation and the error and is handed to the runner, and `result` becomes the failed operation. Returns `result`.
#include "bnet_callback.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

namespace {
// Opaque_14147ff10_runner, Opaque_14147ff10_part: only passed on; src: SHAPE
struct Opaque_14147ff10_runner;
struct Opaque_14147ff10_part;

// Struct_14147ff10_source: the callback the caller passes; the library keeps a copy on the heap; src: SHAPE
struct Struct_14147ff10_source {
    struct Vtbl {
        void* slots00[3];               // 00
        bnet::OwnedPointer* (*Clone)(const Struct_14147ff10_source* self, bnet::OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};

// Struct_14147ff10_queue: takes the request by value; src: SHAPE
struct Struct_14147ff10_queue {
    struct Vtbl {
        void (*Push)(Struct_14147ff10_queue* self, bnet::OwnedPointer* request);  // 00
    };
    const Vtbl* vtbl;
};

// Struct_14147ff10_key: 16 bytes, passed by value; src: SHAPE
struct Struct_14147ff10_key {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};

// Struct_14147ff10_object: the object of sub_14147cf00; src: SHAPE
struct Struct_14147ff10_object {
    unsigned char _pad_0000[0x18];
    Struct_14147ff10_queue queue;  // 0018  // src: GUESS (low)
    unsigned char _pad_0020[0x180];
    Opaque_14147ff10_part* socketHolder;  // 01A0  (an object: address only)  src: GUESS (medium)
    unsigned char _pad_01A8[0x8];
    unsigned long long unk01B0;  // 01B0
    unsigned char _pad_01B8[0x8];
    Opaque_14147ff10_part* unk01C0;  // 01C0  (an object: address only)
    unsigned char _pad_01C8[0x10];
    Opaque_14147ff10_part* unk01D8;  // 01D8  (an object: address only)
    unsigned char _pad_01E0[0x28];
    Opaque_14147ff10_part* unk0208;  // 0208  (an object: address only)
    unsigned char _pad_0210[0x1040];
    bool closed;  // 1250  // src: GUESS (low)
    unsigned char _pad_1251[0x17];
    volatile char succeeded;  // 1268  // src: GUESS (low)  (as in sub_14147cf00)
};
static_assert(offsetof(Struct_14147ff10_object, socketHolder) == 0x1A0 && offsetof(Struct_14147ff10_object, unk01D8) == 0x1D8 &&
                  offsetof(Struct_14147ff10_object, unk0208) == 0x208 && offsetof(Struct_14147ff10_object, closed) == 0x1250 &&
                  offsetof(Struct_14147ff10_object, succeeded) == 0x1268,
              "Struct_14147ff10_object layout");

// Struct_14147ff10_self: src: SHAPE
struct Struct_14147ff10_self {
    Struct_14147ff10_object* object;  // 00
};

// Struct_14147ff10_request: what sub_141480fc0 makes; the operation is a base at 0x120; src: SHAPE
struct Struct_14147ff10_request {
    unsigned char _pad_000[0x120];
    unsigned char operation[0x90];  // 120  // src: GUESS (low)
};
static_assert(sizeof(Struct_14147ff10_request) == 0x1B0, "Struct_14147ff10_request layout");

constexpr long long kClosed = 0x2000000000013;
}  // namespace

extern "C" bool bnet_SocketHolder_IsClosed(Opaque_14147ff10_part** self);  // 14147b3c0: the object is being shut down  // src: GUESS (low)
extern "C" Struct_14147ff10_request* bnet_SecureSocket_ReceiveTask_ctor(void* memory, Opaque_14147ff10_part** unk1A0, unsigned long long unk1B0, Opaque_14147ff10_part** unk1C0,
                                                                        Opaque_14147ff10_part** unk1D8, Opaque_14147ff10_part** unk208, Struct_14147ff10_key key,
                                                                        Opaque_14147ff10_runner** runner, const Struct_14147ff10_source* source);  // constructor
extern "C" void bnet_DeleteObject_7e2c0(void* request);  // 14147e2c0: deletes it
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_ctor_ed4b0(bnet::AsyncOperationProxy* self, void* operation);  // 1412ed4b0: the proxy of a running operation
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(bnet::AsyncOperationProxy* self, long long error);  // 1412ed530: the proxy of a failed operation
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_ctor_b3440(bnet::AsyncOperationProxy* self, const bnet::AsyncOperationProxy* other);  // 1412b3440: copy constructor
extern "C" void bnet_JobQueueSet_Push_dd9e0(Opaque_14147ff10_runner** self, bnet::OwnedPointer* callback);  // 1412dd9e0: takes the callback by value
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* link);  // 141284e80: lets go of the operation

extern "C" bnet::AsyncOperationProxy* sub_14147ff10(Struct_14147ff10_self* self /* src: GUESS (high) */, bnet::AsyncOperationProxy* result /* src: GUESS (high) */,
                                                    const Struct_14147ff10_key* key /* src: GUESS (medium) */, Opaque_14147ff10_runner** runner /* src: GUESS (medium) */,
                                                    const Struct_14147ff10_source* source /* src: GUESS (high) */) noexcept {
    if (self->object && !self->object->closed && !bnet_SocketHolder_IsClosed(&self->object->socketHolder)) {
        Struct_14147ff10_object* object = self->object;  // src: GUESS (high)
        (void)object->succeeded;
        const unsigned long long unk1B0 = object->unk01B0;  // src: GUESS (high)
        void* memory = g_bnet_ModDetails_dtor_pItem(sizeof(Struct_14147ff10_request));  // src: GUESS (high)
        bnet::OwnedPointer request;  // src: GUESS (high)
        request.object = bnet_SecureSocket_ReceiveTask_ctor(memory, &object->socketHolder, unk1B0, &object->unk01C0, &object->unk01D8, &object->unk0208, *key, runner, source);
        request.deleter = bnet_DeleteObject_7e2c0;
        Struct_14147ff10_request* made = (Struct_14147ff10_request*)request.object;  // src: GUESS (high)
        bnet_AsyncOperationProxy_ctor_ed4b0(result, made ? made->operation : nullptr);
        bnet::OwnedPointer pushed = request;  // src: GUESS (high)
        request.object = nullptr;
        request.deleter = nullptr;
        object->queue.vtbl->Push(&object->queue, &pushed);
        return result;
    }
    bnet::AsyncOperationProxy failed;  // src: GUESS (high)
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(&failed, kClosed);
    alignas(16) bnet::OwnedPointer callback;  // src: GUESS (high)  (16-aligned in retail)
    source->vtbl->Clone(source, &callback);
    ((bnet::Callback<bnet::OwnedPointer>*)callback.object)->params.operationId = failed.operation;
    ((bnet::Callback<bnet::OwnedPointer>*)callback.object)->params.error = kClosed;
    {
        bnet::TemporaryPointer handed;  // src: GUESS (high)
        handed.object = callback.object;
        handed.deleter = callback.deleter;
        callback.object = nullptr;
        callback.deleter = nullptr;
        bnet_JobQueueSet_Push_dd9e0(runner, &handed);
    }
    bnet_AsyncOperationProxy_ctor_b3440(result, &failed);
    callback.Reset();
    std_shared_ptr_dtor_84e80(&failed.link);
    return result;
}
