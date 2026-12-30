// name: GHashSetBase<GHashNode<GASString,GASMember>>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140d12070: Scaleform hash table load-factor check and resize
#include <stdint.h>

namespace {
// Struct_140d12070_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d12070_table {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d12070_table) == 0x10, "Struct_140d12070_table layout");
}

extern "C" void* GHashSetBase_setRawCapacity(long long* self, long long pmemAddr, unsigned long long newSize);  // 140d14ee0

extern "C" unsigned long long sub_140d12070(long long* members /* src: GUESS (high) */, long long pmemAddr /* src: GUESS (medium) */) {
    Struct_140d12070_table* table = (Struct_140d12070_table*)*members;
    if (!table)
        return (unsigned long long)GHashSetBase_setRawCapacity(members, pmemAddr, 8);
    unsigned long long mask = table->unk08;
    unsigned long long count = table->unk00;
    if (5 * count > 4 * mask + 4)
        return (unsigned long long)GHashSetBase_setRawCapacity(members, pmemAddr, 2 * mask + 2);
    return count;
}
