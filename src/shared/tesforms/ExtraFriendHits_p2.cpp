// ExtraFriendHits: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFriendHits.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraFriendHits.cpp.
#include "types/ExtraFriendHits.h"
#include "types/Struct_140185180.h"
#include "skd_ints.h"
#include "mem_tag_rwlock_pair_guards.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" float DAT_14324430c;
extern "C" float DAT_14209f7e8;

// sub_1401852d0  name: ExtraFriendHits::RemoveOldHits  // src: FO4_PDB (order: between 140185000 and 1401865e0; position, no other candidate close, 1 direct neighbour paired; FO4 size 203, here 214)
// prune array of floats: remove entries where (now - v) > threshold; under AutoMemContext(0x61)
void ExtraFriendHits::RemoveOldHits() {
    SKD_FN(1401852d0);
    Struct_140185180* self = (Struct_140185180*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)
    u64 index = 0;  // src: GUESS (medium)
    unsigned count = self->hitCount;  // src: GUESS (medium)
    if (count != 0) {
        do {
            if (fFriendHitTimer < AITimer_fTimer - ((float*)*(long long*)&self->hitTimes)[index]) {
                // remove the entry at index; the run length is capped at 1
                unsigned removeCount = (count - (unsigned)index - 1 < 1u) ? (count - (unsigned)index - 1) : 1u;  // src: GUESS (medium)
                // ArrayBase::MoveElements: compact the tail over the removed entry
                BSTArrayBase_MoveItems(&self->hitCount, (void*)self->hitTimes, index, count - removeCount, removeCount, 4);
                *(int*)&self->hitCount -= 1;
                count = self->hitCount;
                index = (unsigned)((int)index - 1);
            }
            index = (unsigned)((int)index + 1);
        } while ((unsigned)index < count);
    }
}
