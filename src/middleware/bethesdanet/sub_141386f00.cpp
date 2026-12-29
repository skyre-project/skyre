// name: bnet::OperationQueue::StartOperation  // src: GUESS (confidence: low) (makes an operation, returns a proxy of it and hands it over to the queue)
// Makes an operation for the session and gives it to the queue. The caller gets a proxy, which can still cancel it.
// The session is passed by value and released here.
#include "bnet_shared_ptr.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

// The part of an operation that a proxy points to.
struct LinkedPart {
    const void* vtbl;                   // 00
    bnet::LinkNode* proxy;              // 08
    bnet::LinkOwner* owner;             // 10
};
struct Operation {
    char unk000[0x178];                 // 000
    LinkedPart linked;                  // 178
    char unk190[0xA0];                  // 190
};
static_assert(offsetof(Operation, linked) == 0x178 && sizeof(Operation) == 0x230, "Operation layout");
struct OperationProxy {
    const void* vtbl;  // 00
    struct {
        LinkedPart* target;             // 08
        bnet::LinkOwner* owner;         // 10
        void* unk10;                    // 18
    } link;
};
static_assert(sizeof(OperationProxy) == 0x20, "OperationProxy layout");
struct OperationTarget {
    struct Vtbl {
        void (*Add)(OperationTarget* self, bnet::OwnedPointer* operation);  // 00
    };
    const Vtbl* vtbl;
};
struct OperationQueue {
    char unk00[0x18];                   // 00
    OperationTarget target;             // 18
};
extern "C" char DAT_141afdfb0[];  // vtable of the proxy
extern "C" Operation* bnet_UserProcessor_ctor_86490(void* memory, msvc::SharedPointer* session);  // 141386490: constructor
extern "C" void bnet_DeleteTask_860c0(void* operation);  // 1413860c0: deletes it

static __forceinline void Construct(OperationProxy* self, LinkedPart* target) {
    self->vtbl = DAT_141afdfb0;
    self->link.target = target;
    self->link.owner = nullptr;
    self->link.unk10 = nullptr;
    if (target) {
        self->link.owner = target->owner;
        target->proxy = (bnet::LinkNode*)&self->link;
        _InterlockedExchangeAdd(&self->link.owner->uses, 1);
    }
}

extern "C" OperationProxy* sub_141386f00(OperationQueue* self, OperationProxy* result, msvc::SharedPointer* session) {
    void* memory = g_bnet_ModDetails_dtor_pItem(sizeof(Operation));
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    Operation* operation = bnet_UserProcessor_ctor_86490(memory, &share);
    Construct(result, operation ? &operation->linked : nullptr);
    bnet::OwnedPointer owner = {operation, bnet_DeleteTask_860c0};
    self->target.vtbl->Add(&self->target, &owner);
    if (session->count)
        session->count->Release();
    return result;
}
