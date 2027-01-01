// name: ReadHeaderAndLoadSubobject  // src: GUESS (confidence: low) (reads 4 bytes via stream vfunc at +0x10, bumps byte count at +8, then calls a helper on a1+8)
#include "ni_stream_binary.h"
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
    NiStreamLoadBinary(*self, (unsigned int*)buffer, 1);
    return self->LoadFixedString((long long*)((Struct_140fff290_buffer*)buffer)->name);
}
