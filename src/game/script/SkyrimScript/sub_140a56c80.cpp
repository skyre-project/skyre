// name: GameScript::`anonymous namespace'::GetFadeStatus  // src: FO4_PDB (GameScript::`anonymous namespace'::GetFadeStatus, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.77; callees same 0, other 0)
// Returns the value that belongs to a key in a global table, or 0. A pair whose value is 0 counts as missing.
#include "bs_spin_lock.h"
#include "global_names.h"  // global names

struct LookupPair {
    unsigned int key;                   // 00
    unsigned int value;                 // 04
};

extern "C" clib::BSSpinLock DAT_14325a1e0;
extern "C" LookupPair* DAT_14325a1e8;  // BSTArray
extern "C" unsigned int DAT_14325a1f8;  // its size

extern "C" unsigned int sub_140a56c80(unsigned int key) {
    spinlock::Lock(&g_ClearLookupTable_data);
    const LookupPair* pairs = g_pLookupPair;
    const unsigned int count = g_ClearLookupTable_BSTArrayBase;
    unsigned int value = 0;
    for (unsigned int i = 0; i < count && value == 0; ++i) {
        if (pairs[i].key == key)
            value = pairs[i].value;
    }
    spinlock::Unlock(&g_ClearLookupTable_data);
    return value;
}
