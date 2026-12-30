// name: tArray::RemoveRange  // src: GUESS (confidence: low) (removes startIdx..startIdx+count from base array at +0x0, count at +0x10, element size 8, shifts via)
// sub_1403e0560: if count == a3 clear count (when base set); else shift via sub_140ce0980 and count -= a3

namespace {
// Struct_1403e0560_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e0560_obj {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int elemCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403e0560_obj) == 0x18, "Struct_1403e0560_obj layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1403e0560(Struct_1403e0560_obj* self, int startIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    Struct_1403e0560_obj* obj = self;  // src: GUESS (medium)
    unsigned elemCount = obj->elemCount;  // src: GUESS (medium)
    char* base = (char*)obj->entries;  // src: GUESS (medium)
    if ((int)elemCount == removeCount) {
        if (base)
            obj->elemCount = 0;
        return elemCount;  // src: GUESS (low)
    }
    // Move the tail after the removed range down over it.
    BSTArrayBase_MoveItems(&obj->elemCount, base, startIdx, startIdx + removeCount, (int)elemCount - startIdx - removeCount, 8);  // src: GUESS (low)
    *(int*)&obj->elemCount -= removeCount;
}
