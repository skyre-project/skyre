// name: ItemList_SetEntriesEnabled  // src: GUESS (confidence: medium) (calls sub_14090f870 for each entry until it says stop)
// Iterates a1's pointer array, calling sub_14090f870(a2, elem) until a non-1 result.

namespace {
// Struct_1409145e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409145e0_a1 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
    unsigned char _pad_40[0x8];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    char unk50;  // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1409145e0_a1) == 0x58, "Struct_1409145e0_a1 layout");
}
extern "C" int ItemList_SetEntryEnabled(void* a, void* b);  // 14090f870

extern "C" void sub_1409145e0(Struct_1409145e0_a1* list /* src: GUESS (high) */, void* target /* src: GUESS (high) */) {
    if (list->unk50)
        return;
    unsigned int n = list->unk48;
    if (!n)
        return;
    void** v = (void**)list->unk38;
    void** end = v + n;
    for (; v != end; ++v) {
        if (ItemList_SetEntryEnabled(target, *v) != 1)
            break;
    }
}
