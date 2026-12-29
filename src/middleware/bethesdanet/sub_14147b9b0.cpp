// name: AddWebSocketOperation  // src: GUESS (confidence: low) (a lambda's body: builds an operation for the captured object and hands it to the object's queue)
// Makes an operation for the object that the lambda captured and gives it to that object. The result is the proxy of the operation.
#include "bnet_b_async_operation.h"
#include "global_names.h"  // global names

struct Target;
struct TargetQueueVtbl {
    void (*Add)(void* queue, bnet::OwnedPointer* operation);  // 00
};
struct Target {
    char unk000[0x18];                  // 000
    const TargetQueueVtbl* queue;       // 018  the vtable of the base class that takes operations
    char unk020[0x180];                 // 020
    void* unk1A0;                       // 1A0
};
static_assert(offsetof(Target, unk1A0) == 0x1A0, "Target layout");
struct Lambda {
    Target* const* target;  // 00
};
struct Callback;
struct CallbackVtbl {
    void* slots00[3];                   // 00
    void (*MakeCopy)(const Callback* self, bnet::OwnedPointer* result);  // 18  the callback that stays with the request
};
struct Callback {
    const CallbackVtbl* vtbl;           // 00
    char unk08[0x70];                   // 08
    void* operationId;                  // 78
};
struct Pair {
    void* unk00[2];  // 00
};
struct TargetOperation {
    bnet::RequestOperation base;        // 00
    Target* target;                     // 40
    void* unk48;                        // 48
    bnet::OwnedPointer callback;        // 50
    void* unk60;                        // 60
    bool unk68;                         // 68
    char pad69[7];                      // 69
    Pair unk70;                         // 70
    int unk80;                          // 80
    unsigned int pad84;                 // 84
    void* unk88[2];                     // 88
};
static_assert(sizeof(TargetOperation) == 0x98, "TargetOperation layout");

extern "C" void* bnet_Subscription_ctor(bnet::AsyncOperation* self);  // 141390450: constructor
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void* self, bnet::AsyncOperation* operation);  // 1412ed4b0: AsyncOperationProxy's constructor
extern "C" void bnet_DeleteObject_78fa0(void* operation);  // 141478fa0: deletes the operation
extern "C" char DAT_141b1f3a0[];  // vtables of the class
extern "C" char DAT_141b1f3d8[];

extern "C" void* sub_14147b9b0(const Lambda* self, void* result, const Pair* unk70, void* const* unk60, const Callback* callback) {
    Target* target = *self->target;
    TargetOperation* operation = (TargetOperation*)g_bnet_ModDetails_dtor_pItem(sizeof(TargetOperation));
    void* unk48 = target->unk1A0;
    bnet::ConstructBase(&operation->base);
    bnet_Subscription_ctor(&operation->base.async);
    operation->base.vtbl = bnet_Socket_ReceiveOperation_vftable;
    operation->base.async.vtbl = bnet_Socket_ReceiveOperation_vftable_for_Observable;
    operation->target = target;
    operation->unk48 = unk48;
    callback->vtbl->MakeCopy(callback, &operation->callback);
    operation->unk60 = *unk60;
    operation->unk68 = false;
    operation->unk70 = *unk70;
    operation->unk80 = 0;
    operation->unk88[0] = nullptr;
    operation->unk88[1] = nullptr;
    ((Callback*)operation->callback.object)->operationId = operation->base.async.id;

    bnet_AsyncOperationProxy_ctor_ed4b0(result, &operation->base.async);
    bnet::OwnedPointer owned = {operation, bnet_DeleteObject_78fa0};
    target->queue->Add(&target->queue, &owned);
    return result;
}
