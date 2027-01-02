// name: hkAlgorithm::quickSortRecursive<hkpEndOfStepCallbackUtil::NewCollision>  // src: GUESS (confidence: medium) (Havok's quick sort as in sub_140c12280; hkpEndOfStepCallbackUtil::postSimulationCallback, sub_140b81280, sorts its new collisions with it when it is asked to be deterministic)
// sub_140b814a0: sorts the new collisions lo..hi (inclusive) by the unique ids of the two bodies of their contact
// manager, then by the order they were added in, so that callbacks come in the same order every run.
#include "types/hkpEntity.h"
#include "types/hkpEndOfStepCallbackUtil__NewCollision.h"
#include "types/hkpSimpleConstraintContactMgr.h"

namespace {

struct Struct_140b814a0_less {  // an empty object
    unsigned char unused;
};

__forceinline unsigned long long BodyKey(const hkpSimpleConstraintContactMgr* mgr) {
    return ((unsigned long long)mgr->constraint.entities[0]->uid << 32) | mgr->constraint.entities[1]->uid;
}

__forceinline bool Less(unsigned long long keyA, int sequenceA, unsigned long long keyB, int sequenceB) {
    return keyA < keyB || (keyA == keyB && sequenceA < sequenceB);
}
}

extern "C" void sub_140b814a0(hkpEndOfStepCallbackUtil__NewCollision* items /* src: GUESS (high) */, int lo /* src: GUESS (high) */, int hi /* src: GUESS (high) */,
                              Struct_140b814a0_less less /* src: GUESS (medium) */) {
    do {
        int i = lo;
        int j = hi;
        const hkpEndOfStepCallbackUtil__NewCollision pivot = items[(lo + hi) >> 1];
        do {
            const unsigned long long pivotKey = BodyKey(pivot.mgr);
            while (Less(BodyKey(items[i].mgr), items[i].sequenceNumber, pivotKey, pivot.sequenceNumber))
                ++i;
            while (Less(pivotKey, pivot.sequenceNumber, BodyKey(items[j].mgr), items[j].sequenceNumber))
                --j;
            if (j < i)
                break;
            if (j != i) {
                const hkpEndOfStepCallbackUtil__NewCollision swapped = items[j];
                items[j] = items[i];
                items[i] = swapped;
            }
            --j;
            ++i;
        } while (i <= j);
        if (lo < j)
            sub_140b814a0(items, lo, j, less);
        lo = i;
    } while (lo < hi);
}
