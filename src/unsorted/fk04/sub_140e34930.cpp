// name: BSTScatterTable::GrowIfNeeded  // src: GUESS (confidence: medium) (allocates initial 8-slot table if null; resizes to 2*mask+2 when count*5 exceeds capacity*4+4 load-f)
// sub_140e34930: hash table load-factor check and resize
#include "types/Struct_140e346b0.h"
#include "types/Struct_140e34760.h"
#include <stdint.h>

// Opaque_140e34930_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e34930_a2;

extern "C" long long GHashSetBase_setRawCapacity_37b00(void* entryTable, void* a2, unsigned long long newCount);  // 140e37b00

extern "C" void sub_140e34930(Struct_140e34760* object /* src: GUESS (low) */, Opaque_140e34930_a2* a2) {
    Struct_140e346b0* p = object->table;
    if (!p) {
        GHashSetBase_setRawCapacity_37b00(object, a2, 8);
        return;
    }
    unsigned long long mask = p->hashMask;
    if (5 * ((unsigned long long*)p)[0] > 4 * mask + 4) {
        GHashSetBase_setRawCapacity_37b00(object, a2, 2 * mask + 2);
    }
}
