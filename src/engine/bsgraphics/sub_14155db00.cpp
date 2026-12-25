// name: BSTArray<BSShadowLight::ShadowMapData,BSTArrayHeapAllocator>::DestructItems  // src: FO4_PDB (order: between 14155da30 and 14155dbd0; position, no other candidate close, 2 direct neighbours paired; FO4 size 99, here 133)
// sub_14155db00 -- release the two refcounted pointers (+0x40,+0x48) of elements [start, start+count) (0xf0-byte stride)
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"

extern "C" void sub_14155db00(s64* arr /* src: GUESS (medium) */, unsigned start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count != 0) {
        long long** entry = (long long**)((unsigned long long)start * 0xf0 + 0x40 + *arr);  // src: GUESS (medium) first element's refcounted slots
        u64 remaining = count;  // src: GUESS (medium) loop counter
        do {
            long long* rc = entry[1];  // src: GUESS (medium) second refcounted pointer (+0x48)
            if (rc != 0) {
                // Drop the reference; the last release calls the object's destructor slot.
                if (_InterlockedExchangeAdd((volatile long*)(rc + 1), -1) == 1) ((void (*)(void*))(*(const NiRefObject_vtbl**)rc)->DeleteThis)(rc);
            }
            rc = entry[0];
            if (rc != 0) {
                if (_InterlockedExchangeAdd((volatile long*)(rc + 1), -1) == 1) ((void (*)(void*))(*(const NiRefObject_vtbl**)rc)->DeleteThis)(rc);
            }
            entry += 0x1e;
            remaining--;
        } while (remaining != 0);
    }
}
