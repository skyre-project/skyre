// name: HashSet_CheckResize  // src: GUESS (confidence: medium) (null table allocates 8 buckets; load-factor test grows to 2*mask+1, else returns count)
// sub_140d45060: Scaleform hash table capacity check / reserve helper
#include "types/Struct_140d45060.h"
#include "types/Struct_140d45370.h"
#include <stdint.h>

// Opaque_140d45060_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d45060_a2;

extern "C" void* GHashSetBase_setRawCapacity_55680(void* hashOwner, void* pmemAddr, unsigned long long bucketCount);  // 140d55680

extern "C" void* sub_140d45060(Struct_140d45060* table /* src: GUESS (medium) */, Opaque_140d45060_a2* pmemAddr /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: table -> Struct_140d45060)
    Struct_140d45370* p = (Struct_140d45370*)table->unk00;
    if (!p)
        return GHashSetBase_setRawCapacity_55680(table, pmemAddr, 8);

    uint64_t mask = p->unk08;
    uint64_t count = p->unk00;
    if (5 * count > 4 * mask + 4)
        return GHashSetBase_setRawCapacity_55680(table, pmemAddr, 2 * mask + 2);

    return reinterpret_cast<void*>(count);
}
