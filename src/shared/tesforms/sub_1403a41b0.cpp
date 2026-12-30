// name: tArray::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index, shifts tail via helper, decrements count at +0x10)
// sub_1403a41b0: remove a3 elements at index a2 from a counted array (count at +0x10, base at +0), shifting tail via ArrayBase::MoveElements (sub_140ce0980).

namespace {
// Struct_1403a41b0_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a41b0_array {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403a41b0_array) == 0x18, "Struct_1403a41b0_array layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1403a41b0(Struct_1403a41b0_array* array /* src: GUESS (medium) */, int index /* src: GUESS (high) */, int count /* src: GUESS (high) */) {
    unsigned size = array->size;  // src: GUESS (medium)
    char* base = (char*)array->entries;  // src: GUESS (medium)
    if (count == (int)size) {
        // removing everything: just reset the count if there is storage
        if (base)
            array->size = 0;
    } else {
        // shift the tail down over the removed range, then drop the count
        BSTArrayBase_MoveItems(&array->size, base, index, index + count, (int)size - index - count, 8);
        *(int*)&array->size -= count;
    }
}
