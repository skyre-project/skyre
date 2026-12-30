// name: Projectile::ProcessUpdateJob  // src: GUESS (confidence: medium) (queue-entry job callback; reads float dt and Projectile* from index, forwards to sub_1407fa5d0)
// sub_140803d60: job callback of the projectile update queue (queued by sub_140803db0 / sub_140804f80 through
// sub_140ebb070 with the entry index): entry = {float dt, Projectile*} (16 bytes) of the array DAT_1432529b0 (count
// DAT_1432529c0); runs sub_1407fa5d0(projectile, dt). A leaf without unwind data (not in functions_all.csv); written
// from the retail bytes (2026-11-17):
//   cmp ecx,[1432529c0]; jae ret; shl rcx,4; add rcx,[1432529b0]; movss xmm1,[rcx]; mov rcx,[rcx+8]; jmp sub_1407fa5d0
#include "types/Projectile.h"
#include "global_names.h"  // global names

namespace {
// Struct_140803d60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140803d60_entry {
    float deltaTime;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* projectile;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140803d60_entry) == 0x10, "Struct_140803d60_entry layout");
}

extern "C" char* DAT_1432529b0;
extern "C" unsigned DAT_1432529c0;

extern "C" void sub_140803d60(unsigned idx /* src: GUESS (high) */) {
    if (idx >= g_Projectile_Manager_Update_f7de0_BSTArrayBase)
        return;
    // 16-byte queue entry: float dt at +0, Projectile* at +8
    Struct_140803d60_entry* entry = (Struct_140803d60_entry*)(g_HealthDamageFunctor_QueueDamageEntry_data + ((unsigned long long)idx << 4));  // src: GUESS (high)
    (((Projectile*)entry->projectile))->Update(entry->deltaTime);
}
