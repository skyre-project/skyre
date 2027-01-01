// name: sub_140f1c870 (serialize 4 ints and 1 byte through a stream at a2+0x2A0)  // src: GUESS (confidence: low) (repeated vtbl+0x18 write calls, counter at +8)

#include "ni_stream_binary.h"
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

extern "C" void sub_140f1c870(Struct_140f1c870_bytes* bytes /* src: GUESS (medium) */, NiStream* stream) {
    int value;  // src: GUESS (medium)
    value = bytes->unk01;
    NiStreamSaveBinary(*stream, value);
    value = bytes->unk02;
    NiStreamSaveBinary(*stream, value);
    NiStreamSaveBinary(*stream, *(float*)&bytes->_pad_4);
    value = bytes->unk03;
    NiStreamSaveBinary(*stream, value);
    value = 0;
    NiStreamSaveBinary(*stream, value);
    NiStreamSaveBinary(*stream, *(float*)&bytes->unk08);
    NiStreamSaveBinary(*stream, *(unsigned char*)bytes);
}
