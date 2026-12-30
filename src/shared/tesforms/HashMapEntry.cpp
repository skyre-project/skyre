// HashMapEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HashMapEntry.h
#include "types/Struct_1401c5de0.h"
#include "types/Struct_1401c7b40.h"
#include "types/HashMapEntry.h"
#include <intrin.h>
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

// sub_1401c7b40  name: HashMapEntry::HashEntry_CopyKeyAndAddRef  // src: GUESS (confidence: low) (copies src into self, CAS-adds 0x1000 to the object's count at +0x10, stores pendingOwner at +0x10; )
// sub_1401c7b40: copies *a4 into a1+8, CAS-increments the 0x1000 count at (*a4)+0x10, stores a2 at a1+0x10.
__int64 HashMapEntry::HashEntry_CopyKeyAndAddRef(HashMapEntry* pendingOwner /* src: GUESS (low) */, void* const* src /* src: GUESS (medium) */, Struct_1401c5de0* srcRef /* src: GUESS (medium) */) {
    SKD_FN(1401c7b40);
    __int64 retval;  // src: GUESS (low)
    BSFixedString_ctor_b1040(this, (void*)src);
    retval = (__int64)srcRef->mappedItem;
    *(void**)&this->mappedItem = srcRef->mappedItem;
    Struct_1401c7b40* refObj = (Struct_1401c7b40*)srcRef->mappedItem;  // src: GUESS (medium)
    if (refObj) {
        // Atomically add 0x1000 to the count at +0x10, retrying until no concurrent change.
        unsigned int count = refObj->refCount;  // src: GUESS (medium)
        unsigned int prevCount;  // src: GUESS (high)
        do {
            prevCount = count;
            count = _InterlockedCompareExchange((volatile long*)&refObj->refCount, count + 0x1000, count);
        } while (count != prevCount);
        retval = count;
    }
    this->next = pendingOwner;
    return retval;  // src: GUESS (low)
}
