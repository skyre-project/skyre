// NiColor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColor.h
#include "types/NiColor.h"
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
int NiColor::LoadBinary(NiStream* self /* src: GUESS (high) */) {
    SKD_FN(140ef2f10);
    char* buffer /* src: GUESS (medium) */ = (char*)this;
    NiBinaryStream* stream = self->iStr;  // NiBinaryStream*, layout not in shown headers (src: GUESS (low))
    int readSize = 4;  // in/out byte count for the read call (src: GUESS (low))
    int bytesRead0 = (((int (*)(char*, char*, int, int*, int))stream->_readFn))((char*)stream, buffer, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;  // reset in/out count before each read
    *(int*)&stream->_absoluteCurrentPos += bytesRead0;  // running byte total on the stream
    stream = self->iStr;
    int bytesRead1 = (((int (*)(char*, char*, int, int*, int))stream->_readFn))((char*)stream, buffer + 4, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;  // reset in/out count before each read
    *(int*)&stream->_absoluteCurrentPos += bytesRead1;  // running byte total on the stream
    stream = self->iStr;
    int lastRead = (((int (*)(char*, char*, int, int*, int))stream->_readFn))((char*)stream, buffer + 8, 4, &readSize, 1);  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += lastRead;  // running byte total on the stream
    return lastRead;  // src: GUESS (low)
}

// sub_140ef2fd0  name: NiColor::SaveBinary  // src: FO4_PDB (NiColor::SaveBinary, grow rv6 G1)
int NiColor::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ef2fd0);
    Struct_140ef2fd0_data* data /* src: GUESS (low) */ = (Struct_140ef2fd0_data*)this;
    int count;  // src: GUESS (medium) in/out byte count for the stream call
    NiBinaryStream* out = stream->oStr;  // src: GUESS (medium) output stream
    // Each write call returns bytes written; the running total at out+8 is updated after every write.
    count = 4;
    int written = (*(int (**)(void*, char*, unsigned, int*, int))(&out->_writeFn))(out, (char*)data, 4, &count, 1);  // src: GUESS (medium)
    count = 4;
    *(int*)&out->_absoluteCurrentPos += written;
    out = stream->oStr;
    written = (*(int (**)(void*, char*, unsigned, int*, int))(&out->_writeFn))(out, (char*)&data->green, 4, &count, 1);
    count = 4;
    *(int*)&out->_absoluteCurrentPos += written;
    out = stream->oStr;
    written = (*(int (**)(void*, char*, unsigned, int*, int))(&out->_writeFn))(out, (char*)&data->blue, 4, &count, 1);
    *(int*)&out->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}
