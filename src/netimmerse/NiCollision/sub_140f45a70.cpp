// name: NiCollision::ProcessStreamField  // src: GUESS (confidence: low) (calls a helper, then a virtual on other+0x298 with self+0x18, size 4, and an updated count; likely s)
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
struct NiStream;

namespace {
// Struct_140f45a70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f45a70_self {
    unsigned char _pad_0[0x18];
    unsigned char radius[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f45a70_self) == 0x20, "Struct_140f45a70_self layout");
}
extern "C" void sub_140f4ea30(void*, NiStream*);
extern "C" void sub_140f45a70(Struct_140f45a70_self* self /* src: GUESS (medium) */, NiStream* other /* src: GUESS (low) */) {
    sub_140f4ea30(self, other);
    NiStreamLoadBinary(*other, (unsigned int*)(&self->radius), 1);
}
