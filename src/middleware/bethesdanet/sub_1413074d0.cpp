// name: std::_Ref_count_obj::_Ref_count_obj  // src: GUESS (confidence: medium) (constructor of a block with counters and an object; the object owns a client and the time of its start)
// Constructs the object inside the block that belongs to its shared pointers: its client is made here and the time is taken.
#include <new>
#include <stddef.h>
#include <string.h>
#include "bnet_callback.h"
#include "msvc_enable_shared.h"
#include "global_names.h"  // global names

struct Client;
struct Session {
    const void* vtbl;                   // 00
    msvc::WeakPointer self;             // 08
    void* lock;                         // 18  an SRWLOCK
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    char unk40[0x20];                   // 40
    bnet::FixedString<40> text;         // 60
    long long startTime;                // a8
    bool unkb0;                         // b0
    char padb1[7];                      // b1
    bnet::OwnedPointer client;          // b8
};
static_assert(offsetof(Session, startTime) == 0xA8 && sizeof(Session) == 0xC8, "Session layout");
struct SessionBlock {  // 00: the counters, 10: the session
    const void* vtbl;
    volatile long uses;
    volatile long weaks;
    Session session;
};
static_assert(offsetof(SessionBlock, session) == 0x10 && sizeof(SessionBlock) == 0xD8, "SessionBlock layout");
constexpr size_t kClientSize = 0x13E8;
extern "C" char DAT_141ae83d8[];  // vtable of the block
extern "C" char DAT_141ae83a8[];  // vtables of the session's base class and of the session
extern "C" char DAT_141ae83b0[];
extern "C" volatile long long DAT_1433514b0;  // the number of sessions
extern "C" void bnet_SharedMutex_ctor(void** lock);  // 1413821d0: InitializeSRWLock
extern "C" void bnet_SharedMutex_lock(void** lock);  // 1413821f0: AcquireSRWLockExclusive
extern "C" void bnet_SharedMutex_unlock(void** lock);  // 141382250: ReleaseSRWLockExclusive
extern "C" void* sub_141386700(void* self);  // constructor of unk40
extern "C" Client* bnet_NotificationUser_ctor(void* memory, Session* session);  // 141390650: constructor
extern "C" void DeleteUserSession_077e0(void* client);  // 1413077e0: deletes a client
extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede: _Xtime_get_ticks

static __forceinline void Construct(Session* self) {
    self->vtbl = bnet_User_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_UserCount, 1);
    self->self.object = nullptr;
    self->self.count = nullptr;
    self->vtbl = DAT_141ae83b0;
    bnet_SharedMutex_ctor(&self->lock);
    self->unk20 = nullptr;
    self->unk28 = nullptr;
    self->unk30 = nullptr;
    self->unk38 = nullptr;
    sub_141386700(self->unk40);
    new (&self->text) bnet::FixedString<40>();
    self->startTime = 0;
    self->unkb0 = false;
    self->client.object = nullptr;
    self->client.deleter = nullptr;

    bnet::TemporaryPointer client;
    client.object = bnet_NotificationUser_ctor(g_bnet_ModDetails_dtor_pItem(kClientSize), self);
    client.deleter = DeleteUserSession_077e0;
    self->client.TakeFrom(client);

    bnet_SharedMutex_lock(&self->lock);
    self->startTime = crt_Xtime_get_ticks();
    bnet_SharedMutex_unlock(&self->lock);
}

extern "C" SessionBlock* sub_1413074d0(SessionBlock* self, const void* unused) {
    self->uses = 1;
    self->weaks = 1;
    self->vtbl = DAT_141ae83d8;
    memset(&self->session.self, 0, 0xC0);
    Construct(&self->session);
    return self;
}
