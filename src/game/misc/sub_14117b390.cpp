// name: BSScaleform::StringTable::EnsureCapacity  // src: GUESS (confidence: low) (checks count/capacity load factor, then calls Rebuild with doubled capacity)
// sub_14117b390: hash container capacity check and grow
#include "types/Struct_14117acc0.h"
#include "types/Struct_14117ae60.h"
#include <stdint.h>

extern "C" long long BSScaleformImageLoader_LoadProtocolImage(void* self, void* a2, unsigned long long new_count);  // 14117b660

// body: MUDCRAB (unmapped/support/Obj117b390.cpp)
extern "C" void sub_14117b390(Struct_14117acc0* container /* src: GUESS (low) */, Struct_14117acc0* otherContainer /* src: GUESS (low) */) {
    Struct_14117ae60* header = (Struct_14117ae60*)container->table;  // src: GUESS (medium) header block holding count and capacity
    if (!header) {
        BSScaleformImageLoader_LoadProtocolImage(container, otherContainer, 8);
        return;
    }
    // slot 0 is the slot count, slot 1 the use count; grow once slots * 5 exceeds (use + 1) * 4
    unsigned long long next = header->sizeMask + 1;  // src: GUESS (medium) slot 1 of header plus one
    if (header->unk00 * 5 > next * 4)  // src: GUESS (medium) slot 0 of header
        BSScaleformImageLoader_LoadProtocolImage(container, otherContainer, next * 2);
}
