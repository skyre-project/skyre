// name: ReadRecordFields  // src: GUESS (confidence: low) (four reads through a2+0x2a0 vtable slot 3, counter at +8)

namespace {
// Struct_140ffec40_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffec40_record {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x2];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk06[0x2];           // 06  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ffec40_record) == 0x10, "Struct_140ffec40_record layout");
}

namespace {
// Struct_140ffec40_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ffec40_ctx {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ffec40_ctx) == 0x2A8, "Struct_140ffec40_ctx layout");
}

namespace {
// Struct_140ffec40_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ffec40_stream {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140ffec40_stream) == 0x20, "Struct_140ffec40_stream layout");
}
extern "C" int sub_140ffec40(Struct_140ffec40_record* record /* src: GUESS (medium) */, Struct_140ffec40_ctx* ctx /* src: GUESS (medium) */) {
    // Each read goes through the stream's vtable slot at +0x18; the byte counter at +8 is updated after each read.
    Struct_140ffec40_stream* stream = (Struct_140ffec40_stream*)ctx->stream;  // src: GUESS (medium)
    int elemSize = 2;  // src: GUESS (medium)
    int bytesRead = (((int (*)(void*, void*, int, int*, int))stream->unk18))(stream, &record->unk04, 2, &elemSize, 1);  // src: GUESS (medium)
    elemSize = 2;
    stream->unk08 += bytesRead;

    Struct_140ffec40_stream* stream2 = (Struct_140ffec40_stream*)ctx->stream;  // src: GUESS (medium)
    int bytesRead2 = (((int (*)(void*, void*, int, int*, int))stream2->unk18))(stream2, &record->unk06, 2, &elemSize, 1);  // src: GUESS (medium)
    elemSize = 2;
    stream2->unk08 += bytesRead2;

    Struct_140ffec40_stream* stream3 = (Struct_140ffec40_stream*)ctx->stream;  // src: GUESS (medium)
    int bytesRead3 = (((int (*)(void*, void*, int, int*, int))stream3->unk18))(stream3, &record->unk08, 2, &elemSize, 1);  // src: GUESS (medium)
    elemSize = 4;
    stream3->unk08 += bytesRead3;

    // Final read is 4 bytes at the start of the record.
    Struct_140ffec40_stream* stream4 = (Struct_140ffec40_stream*)ctx->stream;  // src: GUESS (medium)
    int result = (((int (*)(void*, void*, int, int*, int))stream4->unk18))(stream4, record, 4, &elemSize, 1);  // src: GUESS (medium)
    stream4->unk08 += result;
    return result;
}
