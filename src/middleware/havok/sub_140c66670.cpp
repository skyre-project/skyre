// name: hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle> >::clearAndDeallocate  // src: HAVOK_SDK (matching code (stage gap, score 0.848))
// sub_140c66670: call sub_140c66590(a1); if a1->count >= 0, free a1->ptr via a2's vtable slot 0x10 (size 0x20*(cap+1)); then reset a1->ptr/count/cap and return 0.

namespace {
// Struct_140c66670_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c66670_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c66670_a1) == 0x10, "Struct_140c66670_a1 layout");
}
extern "C" void hkMapBase_hkDataObject_Handle_hkDataObject_Handle_clear(void* p);  // 140c66590

extern "C" long long sub_140c66670(Struct_140c66670_a1* table /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */) {
    hkMapBase_hkDataObject_Handle_hkDataObject_Handle_clear(table);
    if (table->unk08 >= 0)
        (*(void (**)(void*, void*, unsigned int))(*(char**)alloc + 0x10))(
            alloc,
            table->unk00,
            0x20u * (unsigned int)(table->unk0C + 1u));
    table->unk0C = -1;
    table->unk00 = 0;
    table->unk08 = 0;
    return 0;
}
