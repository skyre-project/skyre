// CompactingStore__HandleType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompactingStore__HandleType.h
#include "types/CompactingStore__HandleType.h"
#include "types/CompactingStore__Accessor.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" long long CompactingStore_Accessor_BeginStoreBlockAccess(long long, long long*);

// sub_140ce4790  name: CompactingStore::HandleType::Access  // src: FO4_PDB (order: between 140ce43d0 and 140ce4820; bytes alike, no other candidate close, callees or strings agree; FO4 size 64, here 70)
long long CompactingStore__HandleType::Access(void* slot__p) {
    SKD_FN(140ce4790);
    s64* src /* src: GUESS (medium) */ = (s64*)this;
    CompactingStore__Accessor* slot /* src: GUESS (medium) */ = (CompactingStore__Accessor*)slot__p;
    long long newRef = *src;  // src: GUESS (medium)
    long long cur = (long long)slot->storeBlock;  // src: GUESS (medium)
    if (cur != newRef) {
        if (cur) {
            // drop our reference on the old referent before replacing it
            _InterlockedDecrement((volatile long*)(cur + 8));
            newRef = *src;
        }
        slot->storeBlock = (void *)newRef;
        if (newRef) {
            cur = CompactingStore_Accessor_BeginStoreBlockAccess(newRef, src);  // src: GUESS (low)
            slot->address = cur;
        } else {
            slot->address = 0;
            return 0;
        }
    }
    return cur;  // src: GUESS (low)
}
