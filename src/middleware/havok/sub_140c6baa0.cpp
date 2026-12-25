// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps>::clearAndDeallocate  // src: HAVOK_SDK (matching code (stage gap, score 0.809))
// sub_140c6baa0: finalize/free a 0x18-stride array container via allocator vtbl+0x10; reset to empty; return 0.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140c6baa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6baa0_a1 {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140c6baa0_a1) == 0x10, "Struct_140c6baa0_a1 layout");
}

extern "C" void BSScatterTable_Clear_6ba70(void* self);  // 140c6ba70

extern "C" __int64 sub_140c6baa0(Struct_140c6baa0_a1* a1, __int64 a2) {
    BSScatterTable_Clear_6ba70(a1);
    if (a1->unk08 >= 0)
        (*(void (**)(__int64, __int64, unsigned int))(*(__int64*)a2 + 0x10))(
            a2, a1->unk00, 0x18 * (a1->unk0C + 1));
    a1->unk0C = 0xFFFFFFFF;
    a1->unk00 = 0;
    a1->unk08 = 0;
    return 0;
}
