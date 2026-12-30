// name: ItemList_CalcItemValue  // src: GUESS (confidence: medium) (stores InventoryEntryData::GetValue at +0x30)
// sub_140940240: calls sub_1402289c0(a2->+8) and stores its int result at a2->+0x30.

namespace {
// Struct_140940240_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140940240_a2 {
    unsigned char _pad_0[0x8];
    void* entryData;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    int itemValue;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140940240_a2) == 0x38, "Struct_140940240_a2 layout");
}
extern "C" int InventoryEntryData_GetValue(void** p);  // 1402289c0

extern "C" void sub_140940240(void* order /* src: GUESS (low) */, Struct_140940240_a2* valueRec /* src: GUESS (medium) */) {
    int r = InventoryEntryData_GetValue((void**)valueRec->entryData);
    valueRec->itemValue = r;
}
