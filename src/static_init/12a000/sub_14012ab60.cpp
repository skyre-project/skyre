// name: StaticArray_RemoveAt  // src: GUESS (confidence: low) (shifts 8-byte elements down over index a2 via sub_140ce0980, then decrements the global count)
// sub_14012ab60: if counter==1 clear it when base!=0; else shift-compact via sub_140ce0980 and decrement counter.
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" int DAT_14369ae88;
extern "C" char* DAT_14369ae78;

extern "C" void sub_14012ab60(s64 a1, int dstIdx /* src: GUESS (medium) */) {
    if (g_TESFileContainer_KillAll_BSTArrayBase == 1) {
        if (g_pEntry_3 != 0)
            g_TESFileContainer_KillAll_BSTArrayBase = 0;
        return;
    }
    BSTArrayBase_MoveItems(&g_TESFileContainer_KillAll_BSTArrayBase, g_pEntry_3, dstIdx, dstIdx + 1, g_TESFileContainer_KillAll_BSTArrayBase - dstIdx - 1, 8);
    --g_TESFileContainer_KillAll_BSTArrayBase;
}
