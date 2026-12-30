// name: ReadChunkHeader  // src: GUESS (confidence: low) (reads 4 bytes at buf then three 2-byte fields via obj+0x298 stream vtable, tallying byte counts into)
// sub_140ffeb50: four stream-callback calls on a2->obj, accumulating results into obj+8; returns last result

namespace {
// Struct_140ffeb50_ioStream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ffeb50_ioStream {
    unsigned char _pad_0[0x8];
    int byteCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long readFunc;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffeb50_ioStream) == 0x18, "Struct_140ffeb50_ioStream layout");
}

namespace {
// Struct_140ffeb50_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ffeb50_obj {
    unsigned char _pad_0[0x298];
    void* ioStream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140ffeb50_obj) == 0x2A0, "Struct_140ffeb50_obj layout");
}
typedef int (*StreamFn)(void*, void*, unsigned, int*, int);

extern "C" int sub_140ffeb50(char* buf /* src: GUESS (low) */, Struct_140ffeb50_obj* obj /* src: GUESS (medium) */) {
    // Each read goes through the stream's read slot (+0x10); byte counts are tallied at stream+8.
    Struct_140ffeb50_ioStream* ioStream = (Struct_140ffeb50_ioStream*)obj->ioStream;  // src: GUESS (medium)
    int bytesIo = 2;  // src: GUESS (low)
    int read1 = (((StreamFn)ioStream->readFunc))(ioStream, buf + 4, 2, &bytesIo, 1);  // src: GUESS (low)
    bytesIo = 2;
    ioStream->byteCount += read1;
    Struct_140ffeb50_ioStream* stream2 = (Struct_140ffeb50_ioStream*)obj->ioStream;  // src: GUESS (medium)
    int read2 = (((StreamFn)stream2->readFunc))(stream2, buf + 6, 2, &bytesIo, 1);  // src: GUESS (low)
    bytesIo = 2;
    stream2->byteCount += read2;
    Struct_140ffeb50_ioStream* stream3 = (Struct_140ffeb50_ioStream*)obj->ioStream;  // src: GUESS (medium)
    int read3 = (((StreamFn)stream3->readFunc))(stream3, buf + 8, 2, &bytesIo, 1);  // src: GUESS (low)
    bytesIo = 4;
    stream3->byteCount += read3;
    Struct_140ffeb50_ioStream* stream4 = (Struct_140ffeb50_ioStream*)obj->ioStream;  // src: GUESS (medium)
    int result = (((StreamFn)stream4->readFunc))(stream4, buf, 4, &bytesIo, 1);  // src: GUESS (low)
    stream4->byteCount += result;
    return result;
}
