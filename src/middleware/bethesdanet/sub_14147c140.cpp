// name: bnet::(unknown)::StartCallbackTask  // src: GUESS (confidence: low) (sub_14146d540 hands its arguments on; the task (0x80 bytes) is an operation of the library with a copy of the callback, then goes to the queue as in sub_14147bb00)
// sub_14147c140: makes a task for the library's object: an operation (bnet::impl::AsyncOperation inside) with the library's part
// at 0x1A0, a copy of the callback (told the operation's number), the value at `unk4` and the 16 bytes at `values`.
// `result` gets the task's operation, the library's queue gets the task. Returns `result`. The allocation is not checked.
#include "bnet_b_async_operation.h"
#include "bnet_callback.h"
#include "bnet_library_task.h"
#include "global_names.h"  // global names

namespace {
// Struct_14147c140_values: 16 bytes copied by value; src: SHAPE
struct Struct_14147c140_values {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};

// Struct_14147c140_callback: an object that makes a copy of itself (bnet::Callback); src: SHAPE
struct Struct_14147c140_callback;
struct Struct_14147c140_callbackVtbl {
    void* slots00[3];                   // 00
    bnet::OwnedPointer* (*Clone)(const Struct_14147c140_callback* self, bnet::OwnedPointer* result);  // 18
};
struct Struct_14147c140_callback {
    const Struct_14147c140_callbackVtbl* vtbl;  // 00
};

// Struct_14147c140_task: src: SHAPE
struct Struct_14147c140_task {
    const void* vtbl;                   // 00  the operation's (bnet::RequestOperation's first half)
    long long error;                    // 08  // src: GUESS (medium)
    unsigned short flags;               // 10  started, finished  // src: GUESS (medium)
    unsigned char _pad_12[6];
    bnet::AsyncOperation operation;     // 18
    void* unk40;                        // 40  the library's part at 0x1A0
    bnet::OwnedPointer callback;        // 48  // src: GUESS (medium)
    unsigned long long unk58;           // 58
    bool unk60;                         // 60
    unsigned char _pad_61[7];
    Struct_14147c140_values values;     // 68  // src: GUESS (low)
    unsigned int unk78;                 // 78
    unsigned int pad7C;                 // 7C
};
static_assert(offsetof(Struct_14147c140_task, callback) == 0x48 && offsetof(Struct_14147c140_task, unk78) == 0x78 &&
                  sizeof(Struct_14147c140_task) == 0x80,
              "Struct_14147c140_task layout");

// Struct_14147c140_library: src: SHAPE
struct Struct_14147c140_library {
    unsigned char _pad_000[0x18];
    bnet_task::Queue queue;  // 018  // src: GUESS (low)
    unsigned char _pad_020[0x180];
    void* unk1A0;  // 1A0
};
static_assert(offsetof(Struct_14147c140_library, unk1A0) == 0x1A0, "Struct_14147c140_library layout");

// Struct_14147c140_self: src: SHAPE
struct Struct_14147c140_self {
    Struct_14147c140_library** library;  // 00  // src: GUESS (low)
};
}  // namespace

extern "C" char DAT_141b1f400[];  // vtables of the task and of its AsyncOperation
extern "C" char DAT_141b1f438[];
extern "C" void bnet_Subscription_ctor(bnet::AsyncOperation* self);  // 141390450: AsyncOperation's constructor
extern "C" void bnet_DeleteObject_79020(void* task);  // 141479020: deletes a task

extern "C" bnet_task::Operation* sub_14147c140(Struct_14147c140_self* self /* src: GUESS (high) */, bnet_task::Operation* result /* src: GUESS (high) */,
                                               const Struct_14147c140_values* values /* src: GUESS (medium) */, const unsigned long long* unk4 /* src: GUESS (low) */,
                                               const Struct_14147c140_callback* callback /* src: GUESS (medium) */) {
    Struct_14147c140_library* library = *self->library;  // src: GUESS (high)
    Struct_14147c140_task* task = (Struct_14147c140_task*)g_bnet_ModDetails_dtor_pItem(sizeof(Struct_14147c140_task));  // src: GUESS (high)
    void* unk1A0 = library->unk1A0;  // src: GUESS (high)
    task->vtbl = bnet_Job_vftable;
    task->error = 0;
    task->flags = 0;
    bnet_Subscription_ctor(&task->operation);
    task->vtbl = bnet_Socket_SendOperation_vftable;
    task->operation.vtbl = bnet_Socket_SendOperation_vftable_for_Observable;
    task->unk40 = unk1A0;
    callback->vtbl->Clone(callback, &task->callback);
    task->unk58 = *unk4;
    task->unk60 = false;
    task->values = *values;
    task->unk78 = 0;
    ((bnet::Callback<bnet::OwnedPointer>*)task->callback.object)->params.operationId = (unsigned long long)task->operation.id;
    bnet_task::Hand(result, task, bnet_DeleteObject_79020, &library->queue);
    return result;
}
