// name: std::make_shared  // src: GUESS (confidence: medium) (the object and its counters in one block; the object is the connection of a bnet::NotificationUser)
// Makes the connection of a user for notifications, with a shared pointer that owns it. The connection knows its owner.
#include <stddef.h>
#include <string.h>
#include "bnet_containers.h"
#include "bs_bnet_operation.h"
#include "msvc_enable_shared.h"
#include "global_names.h"  // global names

struct User;
struct Connection {
    const void* vtbl;                     // 00
    msvc::WeakPointer self;               // 08
    User* user;                           // 18
    void* lock20;                         // 20  an SRWLOCK
    void* unk28;                          // 28
    void* unk30;                          // 30
    void* unk38;                          // 38
    void* lock40;                         // 40  an SRWLOCK
    bool unk48;                           // 48
    bool unk49;                           // 49
    char pad4a[6];                        // 4a
    bnet::AsyncOperationProxy operation;  // 50
    void* unk78;                          // 78
    void* lock80;                         // 80  an SRWLOCK
};
static_assert(offsetof(Connection, operation) == 0x50 && sizeof(Connection) == 0x88, "Connection layout");
struct ConnectionBlock {
    const void* vtbl;                   // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0c
    Connection connection;              // 10
};
static_assert(sizeof(ConnectionBlock) == 0x98, "ConnectionBlock layout");
extern "C" char DAT_141b00ad8[];  // vtable of the block
extern "C" char DAT_141b00440[];  // vtables of the connection's base class and of the connection
extern "C" char DAT_141b00448[];
extern "C" volatile long long DAT_143356648;  // the number of connections
extern "C" void bnet_SharedMutex_ctor(void** lock);  // 1413821d0: InitializeSRWLock
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(bnet::AsyncOperationProxy* self);  // 1412ed570

static __forceinline void Construct(Connection* self, User* user) {
    self->vtbl = bnet_NotificationConnection_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_NotificationConnectionCount, 1);
    self->self.object = nullptr;
    self->self.count = nullptr;
    self->vtbl = DAT_141b00448;
    self->user = user;
    bnet_SharedMutex_ctor(&self->lock20);
    self->unk28 = nullptr;
    self->unk30 = nullptr;
    self->unk38 = nullptr;
    bnet_SharedMutex_ctor(&self->lock40);
    self->unk48 = false;
    self->unk49 = false;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(&self->operation);
    self->unk78 = nullptr;
    bnet_SharedMutex_ctor(&self->lock80);
}

extern "C" msvc::SharedPointer* sub_14138fe30(msvc::SharedPointer* result, const void* allocator, User* const* user) {
    ConnectionBlock* block = (ConnectionBlock*)g_bnet_ModDetails_dtor_pItem(sizeof(ConnectionBlock));
    block->uses = 1;
    block->weaks = 1;
    block->vtbl = DAT_141b00ad8;
    memset(&block->connection, 0, sizeof(Connection));
    Construct(&block->connection, *user);
    result->object = &block->connection;
    result->count = (msvc::RefCount*)block;
    msvc::EnableSharedFromThis(result, (msvc::SharedFromThis*)&block->connection);
    return result;
}
