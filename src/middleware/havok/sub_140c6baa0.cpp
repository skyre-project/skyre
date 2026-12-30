// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps>::clearAndDeallocate  // src: HAVOK_SDK (matching code (stage gap, score 0.809))
// sub_140c6baa0: finalize/free a 0x18-stride array container via allocator vtbl+0x10; reset to empty; return 0.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140c6baa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6baa0_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    int hashMod;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6baa0_a1) == 0x10, "Struct_140c6baa0_a1 layout");
}

extern "C" void BSScatterTable_Clear_6ba70(void* self);  // 140c6ba70

extern "C" __int64 sub_140c6baa0(Struct_140c6baa0_a1* table /* src: GUESS (medium) */, __int64 alloc /* src: GUESS (medium) */) {
    BSScatterTable_Clear_6ba70(table);
    if (table->elementCount >= 0)
        (*(void (**)(__int64, __int64, unsigned int))(*(__int64*)alloc + 0x10))(
            alloc, table->entries, 0x18 * (table->hashMod + 1));
    table->hashMod = 0xFFFFFFFF;
    table->entries = 0;
    table->elementCount = 0;
    return 0;
}
