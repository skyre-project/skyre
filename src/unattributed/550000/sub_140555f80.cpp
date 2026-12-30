// name: RagdollSystemUtils::RemoveRagdollFromWorldFunctor::operator()  // src: LE_MAP (matched by hand, confidence: medium: body, callers; RagdollSystemUtils::RemoveRagdollFromWorldFunctor::operator(): calls RemoveRagdollFromWorld on a graph and keeps whether all did it; the clean-up of actors runs it over the graphs)
// sub_140555f80 -- visitor step: if the slot holds an object, query virtual slot 3 once (while the sticky byte is clear) and
// latch the byte. Always returns 1 (continue).
#include "types/BShkbAnimationGraph.h"

namespace {
// Struct_140555f80_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555f80_slot {
    void* animGraph;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140555f80_slot) == 0x8, "Struct_140555f80_slot layout");
}

extern "C" unsigned long long sub_140555f80(char* latch /* src: GUESS (medium) */, Struct_140555f80_slot* slot /* src: GUESS (medium) */) {
    BShkbAnimationGraph* obj = (BShkbAnimationGraph*)slot->animGraph;  // src: GUESS (medium) [retyped vcall BShkbAnimationGraph: GUESS (confidence: medium), read off the code]
    if (obj != 0) {
        if (*latch == 0) {
            // slot 3 is queried only until it reports nonzero; the sticky byte then stays set
            if (obj->RemoveRagdollFromWorld() == 0) {
                *latch = 0;
                return 1;
            }
        }
        *latch = 1;
    }
    return 1;
}
