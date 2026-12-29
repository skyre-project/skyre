// name: bnet::NotificationUser::Start  // src: GUESS (confidence: low) (keeps the address and makes the first connection)
// Keeps the address for the notifications and connects. After the user was stopped the result is an operation without a number.
#include "bnet_shared_ptr.h"
#include "bnet_callback.h"
#include "global_names.h"  // global names

struct Operation;
struct Argument;

struct Address {
    const void* vtbl;                   // 00
    msvc::SharedPointer unk08;          // 08
    msvc::SharedPointer unk18;          // 18
    Argument* unk28;                    // 28
    Argument* unk30;                    // 30
};
static_assert(offsetof(Address, unk18) == 0x18 && sizeof(Address) == 0x38, "Address layout");

struct NotificationUser {
    void* user;                         // 0000
    bnet::OwnedPointer address;         // 0008
    bool isStopped;                     // 0018
    volatile char unk19;                // 0019
    char unk001a[0x13A6];               // 001a
    char lock[8];                       // 13c0  a critical section

    __forceinline Address* GetAddress() { return (Address*)address.object; }
};
static_assert(offsetof(NotificationUser, unk19) == 0x19 && offsetof(NotificationUser, lock) == 0x13C0, "NotificationUser layout");

extern "C" char DAT_141ae7a98[];  // vtables of the base class and of the address
extern "C" char DAT_141ae7aa0[];
extern "C" volatile long long DAT_1433513f0;  // the number of addresses
extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection
extern "C" Operation* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(Operation* self);  // 1412ed570: an operation without a number
extern "C" void bnet_DeleteOperation_8ba90(void* address);  // 14138ba90: deletes it
extern "C" bnet::OwnedPointer* bnet_OwnedPointer_assign_91820(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 141391820: move assignment
extern "C" Operation* sub_141395090(NotificationUser* self, Operation* result, Argument* unk1, Argument* unk2);  // Connect

struct Lock {
    void* lock;
    __forceinline explicit Lock(void* locked) : lock(locked) {
        if (lock)
            bnet_CriticalSection_Lock(lock);
    }
    __forceinline ~Lock() {
        if (lock)
            bnet_CriticalSection_Unlock(lock);
    }
};

static __forceinline void ClearPointers(Address* self) {
    self->unk08.object = nullptr;
    self->unk08.count = nullptr;
    self->unk18.object = nullptr;
    self->unk18.count = nullptr;
}

static __forceinline Address* NewAddress() {
    Address* self = (Address*)g_bnet_ModDetails_dtor_pItem(sizeof(Address));
    ClearPointers(self);
    self->unk28 = nullptr;
    self->unk30 = nullptr;
    self->vtbl = bnet_Operation_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
    self->vtbl = bnet_Operation_vftable;
    ClearPointers(self);
    return self;
}

extern "C" Operation* sub_141394170(NotificationUser* self, Operation* result, const Address* address, Argument* unk28, Argument* unk30,
                                    Argument* unk1, Argument* unk2) {
    Lock lock(self->lock);
    if (self->isStopped) {
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(result);
        return result;
    }
    {
        bnet::TemporaryPointer created;
        created.object = NewAddress();
        created.deleter = bnet_DeleteOperation_8ba90;
        bnet_OwnedPointer_assign_91820(&self->address, &created);
    }
    Address* own = self->GetAddress();
    bnet::AssignShared(&own->unk08, &address->unk08);
    bnet::AssignShared(&own->unk18, &address->unk18);
    self->GetAddress()->unk28 = unk28;
    self->GetAddress()->unk30 = unk30;
    _InterlockedExchange8(&self->unk19, 0);
    sub_141395090(self, result, unk1, unk2);
    return result;
}
