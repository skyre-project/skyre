// name: BSResource_FreeCompressedStream  // src: GUESS (confidence: low) (frees two owned buffers and the object; caller is CompressedArchiveStream::Reset)
// sub_1415aea90: free the two owned buffers (+0x48, +0x60) and the object itself,
// returning the u32 stored at +0x24 (0 for a null object).

namespace {
// Struct_1415aea90_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415aea90_obj {
    unsigned char _pad_0[0x24];
    unsigned int result;  // 24  src: GUESS (low)
    unsigned char _pad_28[0x20];
    void* firstBuffer;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x10];
    void* secondBuffer;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1415aea90_obj) == 0x68, "Struct_1415aea90_obj layout");
}
extern "C" __declspec(dllimport) void free(void* p);

extern "C" unsigned int sub_1415aea90(Struct_1415aea90_obj* obj /* src: GUESS (low) */) {
    if (obj == 0)
        return 0;
    unsigned int value = obj->result;  // src: GUESS (medium)
    free(obj->firstBuffer);
    free(obj->secondBuffer);
    free(obj);
    return value;  // src: GUESS (low)
}
