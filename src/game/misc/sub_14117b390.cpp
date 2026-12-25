// name: BSScaleform::StringTable::EnsureCapacity  // src: GUESS (confidence: low) (checks count/capacity load factor, then calls Rebuild with doubled capacity)
// sub_14117b390: hash container capacity check and grow
#include "types/Struct_14117acc0.h"
#include "types/Struct_14117ae60.h"
#include <stdint.h>

extern "C" long long BSScaleformImageLoader_LoadProtocolImage(void* a1, void* a2, unsigned long long a3);  // 14117b660

extern "C" unsigned long long sub_14117b390(Struct_14117acc0* container /* src: GUESS (low) */, Struct_14117acc0* a2) {
    Struct_14117ae60* header = (Struct_14117ae60*)container->unk00;  // src: GUESS (medium) header block holding count and capacity
    if (!header)
        return BSScaleformImageLoader_LoadProtocolImage(container, a2, 8);

    unsigned long long capacity = header->unk08;  // src: GUESS (medium) slot 1 of header
    unsigned long long count = header->unk00;  // src: GUESS (medium) slot 0 of header
    // grow once the load factor (count / capacity) exceeds 4/5
    if (5 * count > 4 * capacity + 4)
        return BSScaleformImageLoader_LoadProtocolImage(container, a2, 2 * capacity + 2);

    return count;
}
