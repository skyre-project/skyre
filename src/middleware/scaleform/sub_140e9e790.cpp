// name: GHashSetBase<GHashNode<GFxGlyphParam,GFxGlyphNode*>>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140e9e790: checks hash table load factor and grows/initializes via sub_140ea2540
#include "types/Struct_140e9ebb0.h"
#include <stdint.h>

extern "C" char** GHashSetBase_setRawCapacity_a2540(char** a1, void* a2, unsigned long long a3);  // 140ea2540

extern "C" uint64_t sub_140e9e790(char** a1, void* a2) {
    Struct_140e9ebb0* p = (Struct_140e9ebb0*)(*a1);
    if (!p)
        return reinterpret_cast<uint64_t>(GHashSetBase_setRawCapacity_a2540(a1, a2, 8));

    uint64_t cap = p->unk08;
    uint64_t count = p->unk00;
    if (5 * count > 4 * cap + 4)
        return reinterpret_cast<uint64_t>(GHashSetBase_setRawCapacity_a2540(a1, a2, 2 * cap + 2));

    return count;
}
