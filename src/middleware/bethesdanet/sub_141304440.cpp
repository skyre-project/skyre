// name: Player::`scalar deleting destructor'  // src: EXE (its message: "Player was destroyed (%zu left)")
// Destroys a player. Flag 1: also frees the memory.
#include "bnet_support.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

struct Player {
    const void* vtbl;                   // 000
    void* lock;                         // 008
    msvc::SharedPointer unk010;         // 010
    char unk020[0x130];                 // 020
};
static_assert(sizeof(Player) == 0x150, "Player layout");
extern "C" int DAT_1420d5040;  // the log channel's number, "BDK Mods"
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...) throw(...);  // 1412d7c70: log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...) throw(...);  // 1412d7cb0: report, the same channel
extern "C" char DAT_141ae7aa8[];  // vtables of the base class and of Player
extern "C" char DAT_141ae7ab0[];
extern "C" volatile long long DAT_1433513f8;  // the number of players
extern "C" void operator_delete_sized(void* block, size_t bytes) throw(...);  // 1415a743c: operator delete

extern "C" Player* sub_141304440(Player* self, unsigned flags) noexcept {
    self->vtbl = bnet_Player_vftable;
    bnet::Log(g_bnet_LogCategory_BdkInternal, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 0, "Player was destroyed (%zu left)", g_bnet_PlayerCount - 1);
    if (self->unk010.count)
        self->unk010.count->Release();
    self->vtbl = bnet_Player_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_PlayerCount, -1);
    if (flags & 1)
        operator_delete_sized(self, sizeof(Player));
    return self;
}
