// name: RemoveRange  // src: GUESS (confidence: medium) (erases a3 elements at index a2 and shrinks the count at +0x10)

namespace {
// Struct_1409c19f0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c19f0_obj {
    void* buffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409c19f0_obj) == 0x18, "Struct_1409c19f0_obj layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1409c19f0(Struct_1409c19f0_obj* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    Struct_1409c19f0_obj* obj = self;  // src: GUESS (medium)
    unsigned int count = obj->count;  // src: GUESS (medium)
    char* buffer = (char*)obj->buffer;  // src: GUESS (medium)
    // Removing everything: just reset the count if there is a backing buffer.
    if (removeCount == (int)count) {
        if (buffer)
            obj->count = 0;
        return count;
    }
    long long result = 0;  // src: GUESS (low)
    BSTArrayBase_MoveItems(&obj->count, buffer, index, index + removeCount, (int)count - index - removeCount, 8);
    obj->count -= removeCount;
    return result;
}
