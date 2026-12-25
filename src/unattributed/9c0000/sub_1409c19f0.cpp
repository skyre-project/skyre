// name: RemoveRange  // src: GUESS (confidence: medium) (erases a3 elements at index a2 and shrinks the count at +0x10)

namespace {
// Struct_1409c19f0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c19f0_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409c19f0_obj) == 0x18, "Struct_1409c19f0_obj layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1409c19f0(Struct_1409c19f0_obj* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    Struct_1409c19f0_obj* obj = self;  // src: GUESS (medium)
    unsigned int count = obj->unk10;  // src: GUESS (medium)
    char* buffer = (char*)obj->unk00;  // src: GUESS (medium)
    // Removing everything: just reset the count if there is a backing buffer.
    if (removeCount == (int)count) {
        if (buffer)
            obj->unk10 = 0;
        return count;
    }
    long long result = 0;  // src: GUESS (low)
    BSTArrayBase_MoveItems(&obj->unk10, buffer, index, index + removeCount, (int)count - index - removeCount, 8);
    obj->unk10 -= removeCount;
    return result;
}
