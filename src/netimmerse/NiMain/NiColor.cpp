// NiColor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColor.h
#include "types/NiColor.h"
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
namespace {
// Struct_140ef2fd0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef2fd0_data {
    unsigned char _pad_0[0x4];
    unsigned char green[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char blue[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ef2fd0_data) == 0x10, "Struct_140ef2fd0_data layout");
}

// sub_140ef2f10  name: NiColor::LoadBinary  // src: FO4_PDB (NiColor::LoadBinary, grow rv6 G1)
void NiColor::LoadBinary(NiStream* self /* src: GUESS (high) */) {
    SKD_FN(140ef2f10);
    char* buffer /* src: GUESS (medium) */ = (char*)this;
    NiStreamLoadBinary(*self, (unsigned int*)buffer, 1);  // src: GUESS (medium)
    NiStreamLoadBinary(*self, (unsigned int*)(buffer + 4), 1);  // src: GUESS (medium)
    NiStreamLoadBinary(*self, (unsigned int*)(buffer + 8), 1);  // running byte total on the stream
}

// sub_140ef2fd0  name: NiColor::SaveBinary  // src: FO4_PDB (NiColor::SaveBinary, grow rv6 G1)
void NiColor::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ef2fd0);
    Struct_140ef2fd0_data* data /* src: GUESS (low) */ = (Struct_140ef2fd0_data*)this;
    // Each write call returns bytes written; the running total at out+8 is updated after every write.
    NiStreamSaveBinary(*stream, (const unsigned int*)data, 1);  // src: GUESS (medium)
    NiStreamSaveBinary(*stream, data->green);
    NiStreamSaveBinary(*stream, (const unsigned int*)(&data->blue), 1);
}
