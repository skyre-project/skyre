// name: std::allocate_shared  // src: GUESS (confidence: medium) (one block for the counters and a Player; the class from the message of sub_141304440)
// Makes a Player together with the counters of its shared pointer. Its first deadline is the time now and the usual timeout.
#include <stddef.h>
#include <string.h>
#include "bnet_shared_ptr.h"
#include "msvc_steady_clock.h"
#include "global_names.h"  // global names

struct Player {
    const void* vtbl;                   // 000
    void* lock;                         // 008  an SRWLOCK
    msvc::SharedPointer unk010;         // 010
    void* unk020;                       // 020
    bool unk028;                        // 028
    char pad029[7];                     // 029
    long long deadline;                 // 030  in nanoseconds
    char unk038[8];                     // 038
    void* unk040;                       // 040
    bool unk048;                        // 048
    char unk049[0xFF];                  // 049
    int unk148;                         // 148
    int unk14c;                         // 14c
};
static_assert(offsetof(Player, deadline) == 0x30 && offsetof(Player, unk148) == 0x148, "Player layout");
static_assert(sizeof(Player) == 0x150, "Player layout");
struct PlayerBlock {
    const void* vtbl;                   // 000
    volatile long uses;                 // 008
    volatile long weaks;                // 00c
    Player player;                      // 010
};
static_assert(sizeof(PlayerBlock) == 0x160, "PlayerBlock layout");
struct Allocator;
constexpr long long kNanosecondsPerMillisecond = 1'000'000;
extern "C" char DAT_141ae7be8[];  // vtable of the block
extern "C" char DAT_141ae7aa8[];  // vtables of the base class and of Player
extern "C" char DAT_141ae7ab0[];
extern "C" volatile long long DAT_1433513f8;  // the number of players
extern "C" long long DAT_1420d5e40;  // the timeout in milliseconds
extern "C" void bnet_SharedMutex_ctor(void** lock);  // 1413821d0: InitializeSRWLock

// Player::Player
static __forceinline void Construct(Player* self) {
    memset(&self->lock, 0, sizeof(Player) - offsetof(Player, lock));
    self->vtbl = bnet_Player_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_PlayerCount, 1);
    self->vtbl = bnet_Player_vftable;
    bnet_SharedMutex_ctor(&self->lock);
    self->unk010.object = nullptr;
    self->unk010.count = nullptr;
    self->unk020 = nullptr;
    self->unk028 = false;
    long long timeout = g_bnet_TelemetryPlayerTimeoutMs * kNanosecondsPerMillisecond;
    self->deadline = msvc::SteadyNow() + timeout;
    self->unk040 = nullptr;
    self->unk048 = false;
    self->unk148 = 0;
    self->unk14c = 17;
}

extern "C" msvc::SharedPointer* sub_141303660(msvc::SharedPointer* self, Allocator* allocator) {
    PlayerBlock* block = (PlayerBlock*)g_bnet_ModDetails_dtor_pItem(sizeof(PlayerBlock));
    block->uses = 1;
    block->weaks = 1;
    block->vtbl = DAT_141ae7be8;
    Construct(&block->player);
    self->object = &block->player;
    self->count = (msvc::RefCount*)block;
    return self;
}
