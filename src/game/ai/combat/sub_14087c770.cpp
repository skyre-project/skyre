// name: CombatBehaviorChildSelector<ValueChildSelector>::Enter  // src: FO4_PDB (CombatBehaviorChildSelector<ValueChildSelector>::Enter, callerprop (fixpoint) sim 0.96)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14087c770_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087c770_unk00 {
    unsigned char _pad_0[0x138];
    char* unk138;  // 138
};
static_assert(sizeof(Struct_14087c770_unk00) == 0x140, "Struct_14087c770_unk00 layout");
}

namespace {
// Struct_14087c770_combatData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087c770_combatData {
    Struct_14087c770_unk00* thread;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14087c770_combatData) == 0x8, "Struct_14087c770_combatData layout");
}

// Opaque_14087c770_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14087c770_thread;

// sub_14087c770: TLS-slot lookup, sub_14086ffe0 query, then tail-dispatch to sub_140872ff0 or sub_1408732d0/sub_140872fa0.
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int ValueChildSelector_SelectChild(void* a, void* b, unsigned int c);  // 14086ffe0
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0

extern "C" void sub_14087c770(char* self /* src: GUESS (low) */) {
    // Per-thread slot lookup: TLS array indexed by DAT_14369a278, then combat data at +0x6A0.
    Struct_14087c770_combatData* combatData = (Struct_14087c770_combatData*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6A0);  // src: GUESS (medium)
    unsigned int entryIndex = ValueChildSelector_SelectChild(self + 1, combatData->thread->unk138, 0xFFFFFFFFu);  // src: GUESS (medium)
    Opaque_14087c770_thread* thread = (Opaque_14087c770_thread*)combatData->thread;  // src: GUESS (medium)
    if (entryIndex != 0xFFFFFFFFu) {
        CombatBehaviorThread_Descend(thread, (char*)(unsigned long long)entryIndex);
        return;
    }
    // No matching entry: fall back to the default step, then ascend.
    CombatBehaviorThread_SetStatus(thread, (char*)1);
    CombatBehaviorThread_Ascend(combatData->thread);
}
