// name: SaveRecordChunk  // src: GUESS (confidence: low) (writes a 4-byte value via stream vfn at +0x18, accumulates the byte count, then tail-calls a sub-sav)
// sub_140fff220: a2->[0x2a0] fn-ptr call (a1,4,&v6,1) accumulated into obj+8; tail-call sub_140ee4a50(a2, a1+8)
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

namespace {
// Struct_140fff220_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fff220_buffer {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fff220_buffer) == 0x10, "Struct_140fff220_buffer layout");
}

// Opaque_140fff220_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fff220_buffer;

extern "C" long long sub_140fff220(Opaque_140fff220_buffer* buffer /* src: GUESS (low) */, NiStream* stream /* src: GUESS (medium) */) {
    NiBinaryStream* outStream = stream->oStr;  // src: GUESS (medium) oStr is the output stream
    int elemSize = 4;  // src: GUESS (low) passed by pointer as a size/count argument
    // +0x18 is the _writeFn slot of NiBinaryStream, not a vtable entry
    *(int*)&outStream->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))outStream->_writeFn)(outStream, buffer, 4, &elemSize, 1);
    return stream->SaveFixedString((long long*)((Struct_140fff220_buffer*)buffer)->name);
}
