// name: hkMemoryTracker_CollectBlock_Callback  // src: GUESS (confidence: medium) (with the flag set adds {address, size, -1} to the array; returns the new size)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140abdc00: if flag, grow-if-full then append {a1,a2,-1} (24-byte record) to array a5; returns new size.
#include "global_names.h"  // global names

namespace {
// Struct_140abdc00_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abdc00_v8 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140abdc00_v8) == 0x18, "Struct_140abdc00_v8 layout");
}
struct ArrData {
    Struct_140abdc00_v8* data;
    int size;
    unsigned cap;
};
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" int sub_140abdc00(__int64 a1, __int64 second /* src: GUESS (medium) */, char isUsed /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (low) */, ArrData* object /* src: GUESS (low) */) {
    int result;
    if (isUsed) {
        if (object->size == (int)(object->cap & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 0x18);
        int size = object->size;
        Struct_140abdc00_v8* newBlock = &object->data[(__int64)size];
        result = size + 1;
        object->size = result;
        newBlock->unk00 = a1;
        newBlock->unk08 = second;
        newBlock->unk10 = -1;
    }
    return result;
}
