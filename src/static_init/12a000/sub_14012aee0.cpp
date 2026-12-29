// name: ShiftFixedTableElements  // src: GUESS (confidence: low) (thin wrapper forwarding dst/src index, count, and elemSize 8 to a shared helper on a fixed global ta)
// Forwards to sub_140ce0980 with the fixed table at DAT_14369ae88 and elemSize 8.
#include "global_names.h"  // global names
struct Opaque_14012aee0_a1;
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char DAT_14369ae88[];
extern "C" char* DAT_14369ae78;

extern "C" void sub_14012aee0(Opaque_14012aee0_a1* array /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    BSTArrayBase_MoveItems(g_TESFileContainer_KillAll_BSTArrayBase, g_pEntry_3, dstIdx, srcIdx, count, 8);
}
