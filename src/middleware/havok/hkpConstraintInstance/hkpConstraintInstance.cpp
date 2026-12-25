// hkpConstraintInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpConstraintInstance.h
#include "types/hkpConstraintInstance.h"
#include "skd_ints.h"

// sub_140b63bc0  name: hkpConstraintInstance::removeConstraintListener  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkpConstraintInstance::removeConstraintListener: takes a listener out of the listener array of the constraint; the ease and constraint wrappers call it at their end)
long long* hkpConstraintInstance::removeConstraintListener(long long key /* src: GUESS (medium) (lookup key) */) {
    SKD_FN(140b63bc0);
    int index = 0;  // src: GUESS (medium) (running position in the key array)
    int count = this->listeners.size;  // src: GUESS (medium) (u16 entry count)
    if (count > 0) {
        long long* cursor = (long long*)this->listeners.data;  // src: GUESS (medium) (walks the entry array)
        s64 i = 0;
        for (;;) {
            if (*cursor == key) goto found;
            ++index;
            ++i;
            ++cursor;
            if (i >= count) break;
        }
    }
    index = -1;  // not found
found:
    long long* entries = (long long*)this->listeners.data;  // src: GUESS (medium) (entry array base)
    entries[(long long)index] = 0;
    return entries;  // src: GUESS (low)
}
