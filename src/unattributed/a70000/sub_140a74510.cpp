// name: DestroyElementRange  // src: GUESS (confidence: low) (loops over a begin/end pair in 0x80 strides, tearing down each element's sub-members in turn)

namespace {
// Struct_140a74510_range: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a74510_range {
    void* begin;                        // 00  src: GUESS (medium)
    void* recordEnd;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a74510_range) == 0x10, "Struct_140a74510_range layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_140a74510(Struct_140a74510_range* range /* src: GUESS (medium) */) {
    char* recordEnd = (char*)range->recordEnd;  // src: GUESS (medium) end of the range
    for (char* record = (char*)range->begin; record != recordEnd; record += 0x80) {  // src: GUESS (medium) 0x80-byte records
        BSTArray_BSFixedString_dtor(record + 0x50);
        FreeBlockAndNull(record + 0x40);
        FreeBlockAndNull_Member08(record + 0x28);
        BSPlatform_ContentId_dtor(record);
    }
}
