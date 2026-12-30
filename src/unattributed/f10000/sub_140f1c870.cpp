// name: sub_140f1c870 (serialize 4 ints and 1 byte through a stream at a2+0x2A0)  // src: GUESS (confidence: low) (repeated vtbl+0x18 write calls, counter at +8)

namespace {
// Struct_140f1c870_bytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1c870_bytes {
    unsigned char _pad_0[0x1];
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f1c870_bytes) == 0x10, "Struct_140f1c870_bytes layout");
}

namespace {
// Struct_140f1c870_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f1c870_self {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140f1c870_self) == 0x2A8, "Struct_140f1c870_self layout");
}

namespace {
// Struct_140f1c870_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f1c870_stream {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140f1c870_stream) == 0x20, "Struct_140f1c870_stream layout");
}
extern "C" int sub_140f1c870(Struct_140f1c870_bytes* bytes /* src: GUESS (medium) */, Struct_140f1c870_self* self /* src: GUESS (medium) */) {
    int value;  // src: GUESS (medium)
    int itemSize;  // src: GUESS (low)
    // Stream object is re-read from self before each write, as in the original.
    Struct_140f1c870_stream* stream = (Struct_140f1c870_stream*)self->stream;  // src: GUESS (low)
    value = bytes->unk01;
    itemSize = 4;
    int written0 = (((int (*)(void*, void*, unsigned int, void*, int))stream->unk18))(stream, &value, 4, &itemSize, 1);  // src: GUESS (low)
    itemSize = 4;
    stream->unk08 += written0;
    Struct_140f1c870_stream* stream1 = (Struct_140f1c870_stream*)self->stream;  // src: GUESS (low)
    value = bytes->unk02;
    int written1 = (((int (*)(void*, void*, unsigned int, void*, int))stream1->unk18))(stream1, &value, 4, &itemSize, 1);  // src: GUESS (low)
    itemSize = 4;
    stream1->unk08 += written1;
    Struct_140f1c870_stream* stream2 = (Struct_140f1c870_stream*)self->stream;  // src: GUESS (low)
    int written2 = (((int (*)(void*, void*, unsigned int, void*, int))stream2->unk18))(stream2, &bytes->_pad_4, 4, &itemSize, 1);  // src: GUESS (low) [retyped member none: GUESS (confidence: low), read off the code]
    itemSize = 4;
    stream2->unk08 += written2;
    Struct_140f1c870_stream* stream3 = (Struct_140f1c870_stream*)self->stream;  // src: GUESS (low)
    value = bytes->unk03;
    int written3 = (((int (*)(void*, void*, unsigned int, void*, int))stream3->unk18))(stream3, &value, 4, &itemSize, 1);  // src: GUESS (low)
    itemSize = 4;
    stream3->unk08 += written3;
    Struct_140f1c870_stream* stream4 = (Struct_140f1c870_stream*)self->stream;  // src: GUESS (low)
    value = 0;
    int written4 = (((int (*)(void*, void*, unsigned int, void*, int))stream4->unk18))(stream4, &value, 4, &itemSize, 1);  // src: GUESS (low)
    itemSize = 4;
    stream4->unk08 += written4;
    Struct_140f1c870_stream* stream5 = (Struct_140f1c870_stream*)self->stream;  // src: GUESS (low)
    int written5 = (((int (*)(void*, void*, unsigned int, void*, int))stream5->unk18))(stream5, &bytes->unk08, 4, &itemSize, 1);  // src: GUESS (low)
    itemSize = 1;
    stream5->unk08 += written5;
    Struct_140f1c870_stream* stream6 = (Struct_140f1c870_stream*)self->stream;  // src: GUESS (low)
    int result = (((int (*)(void*, void*, unsigned int, void*, int))stream6->unk18))(stream6, bytes, 1, &itemSize, 1);  // src: GUESS (medium)
    stream6->unk08 += result;
    return result;
}
