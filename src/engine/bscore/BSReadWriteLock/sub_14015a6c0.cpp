// name: BaseExtraList::operator!=  // src: GUESS (confidence: medium) (two-way comparison of extra-data lists; returns true when they differ; uses ExtraDataList::GetCount)
// sub_14015a6c0 -- BaseExtraList::operator== (two-way): returns true when the two extra-data lists DIFFER.
// For each comparable entry (sub_140157480 filter) of b, the same type must exist in a with an equal entry;
// then likewise for each comparable entry of a against b; finally, if the "comparable entry" counts differ,
// every comparable entry of a must at least exist in b. Locks (+0x18) of both lists are held throughout.
#include "extra_list_compare_helpers.h"

extern "C" {
char ExtraDataList_IsCopyableExtra(ExtraList* list, ExtraNode* n);  // is this entry subject to comparison?
int ExtraDataList_GetCount_7ee40(ExtraList* list);  // number of comparable entries
}

static __forceinline bool SameEntry(ExtraNode* found, ExtraNode* n) {
    return found->vt->type(found) == n->vt->type(n) && found->vt->equals(found, n) == 0;
}

extern "C" bool sub_14015a6c0(ExtraList* a, ExtraList* b) {
    if (a == b)
        return false;
    ScopedLock lockB1(b->lock);
    ScopedLock lockA(a->lock);
    bool differs = false;
    ScopedLock lockB2(b->lock);
    ExtraNode* n = b->head;
    if (lockB2.lock) {
        BSReadWriteLock_UnlockForRead(lockB2.lock);
        lockB2.lock = 0;
    }

    bool bad = false;
    for (; n != 0; n = n->next) {  // every comparable entry of b exists in a
        if (ExtraDataList_IsCopyableExtra(a, n) == 0)
            continue;
        ExtraNode* found = FindByTypeLocked(a, n->vt->type(n));
        if (found == 0 || !SameEntry(found, n)) {
            bad = true;
            break;
        }
    }
    if (!bad) {
        BSReadWriteLock_LockForRead(a->lock);
        n = a->head;
        if (a->lock) BSReadWriteLock_UnlockForRead(a->lock);
        for (; n != 0; n = n->next) {  // ... and the other way round
            if (ExtraDataList_IsCopyableExtra(a, n) == 0)
                continue;
            ExtraNode* found = FindByTypeLocked(b, n->vt->type(n));
            if (found == 0 || !SameEntry(found, n)) {
                bad = true;
                break;
            }
        }
    }
    if (bad)
        differs = true;

    int cb = ExtraDataList_GetCount_7ee40(b);
    int ca = ExtraDataList_GetCount_7ee40(a);
    if (ca != cb) {
        BSReadWriteLock_LockForRead(a->lock);
        n = a->head;
        if (a->lock) BSReadWriteLock_UnlockForRead(a->lock);
        for (; n != 0; n = n->next) {
            if (ExtraDataList_IsCopyableExtra(a, n) == 0)
                continue;
            if (FindByTypeLocked(b, n->vt->type(n)) == 0) {
                differs = true;
                break;
            }
        }
    }
    return differs;
}
