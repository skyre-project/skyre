// name: GetLazyStaticTable  // src: GUESS (confidence: low) (TLS-guarded one-time init of static table at 0x143254340, registers atexit cleanup, returns table ad)
// Gives access to a pair of hash tables that are set up empty by the first call.
#include "crt_static_once.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" clib::BSTScatterTable DAT_143254340[2];
extern "C" int DAT_1432543a0;  // their guard
extern "C" char DAT_1420b96e4[];  // end markers of the two tables' chains
extern "C" char DAT_1420b96e8[];
extern "C" void DestroyCombatBlackboardKeyTables(void);  // 1417a12e0: their destructor

static __forceinline void MakeEmpty(clib::BSTScatterTable* table, void* sentinel) {
    table->capacity = 0;
    table->free = 0;
    table->good = 0;
    table->sentinel = sentinel;
    table->entries = nullptr;
}

extern "C" clib::BSTScatterTable* sub_140810fc0() {
    InitStaticOnce(&CombatBlackboardKey_ctor_f3270_guard, [] {
        MakeEmpty(&g_CombatBlackboardKey[0], CombatBlackboardKey_ctor_f3270_static_data_2);
        MakeEmpty(&g_CombatBlackboardKey[1], CombatBlackboardKey_ctor_f3270_static_data);
        crt_atexit(DestroyCombatBlackboardKeyTables);
    });
    return g_CombatBlackboardKey;
}
