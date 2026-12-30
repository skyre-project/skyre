// name: GHashSetBase_CheckExpand_140d7e8e0  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140d7e8e0: Scaleform hash table capacity check and reserve helper
#include <stdint.h>

namespace {
// Struct_140d7e8e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7e8e0_p {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned long long capacity;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7e8e0_p) == 0x10, "Struct_140d7e8e0_p layout");
}

extern "C" void* GHashSetBase_setRawCapacity_83670(void** table, void* a2, unsigned long long capacity);  // 140d83670

extern "C" unsigned long long sub_140d7e8e0(void** table /* src: GUESS (medium) */, void* heapHint /* src: GUESS (medium) */) {
    Struct_140d7e8e0_p* p = (Struct_140d7e8e0_p*)*table;
    if (!p)
        return (unsigned long long)GHashSetBase_setRawCapacity_83670(table, heapHint, 8);
    unsigned long long cap = p->capacity;
    unsigned long long count = p->count;
    if (count * 5 > cap * 4 + 4)
        return (unsigned long long)GHashSetBase_setRawCapacity_83670(table, heapHint, cap * 2 + 2);
    return count;
}
