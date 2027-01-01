// name: ReadRecordFields  // src: GUESS (confidence: low) (four reads through a2+0x2a0 vtable slot 3, counter at +8)

#include "ni_stream_binary.h"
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

extern "C" void sub_140ffec40(Struct_140ffec40_record* record /* src: GUESS (medium) */, NiStream* stream) {
    NiStreamSaveBinary(*stream, *(unsigned short*)&record->unk04);
    NiStreamSaveBinary(*stream, *(unsigned short*)&record->unk06);
    NiStreamSaveBinary(*stream, *(unsigned short*)&record->unk08);
    NiStreamSaveBinary(*stream, *(unsigned*)record);
}
