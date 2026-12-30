// name: ReadHeaderAndLoadSubobject  // src: GUESS (confidence: low) (reads 4 bytes via stream vfunc at +0x10, bumps byte count at +8, then calls a helper on a1+8)
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

namespace {
// Struct_140fff290_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fff290_buffer {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fff290_buffer) == 0x10, "Struct_140fff290_buffer layout");
}

// Opaque_140fff290_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fff290_buffer;

extern "C" void* sub_140fff290(Opaque_140fff290_buffer* buffer /* src: GUESS (low) */, NiStream* self /* src: GUESS (medium) */) {
    NiBinaryStream* stream = self->iStr;  // src: GUESS (medium) (object's stream pointer at +0x298)
    int size = 4;  // src: GUESS (low) (element size passed by pointer to the stream's read vfunc)
    // Read through the stream's vfunc at +0x10, then accumulate the byte count at +8.
    *(int*)&stream->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))(stream->_readFn))(stream, buffer, 4, &size, 1);
    return self->LoadFixedString((long long*)((Struct_140fff290_buffer*)buffer)->name);
}
