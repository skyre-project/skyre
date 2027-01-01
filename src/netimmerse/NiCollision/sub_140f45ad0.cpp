// name: NiCollision_ProcessRange  // src: GUESS (confidence: low) (calls a helper, then dispatches a vtable slot on ctx+0x2a0 with self+0x18, count 4 and accumulates t)
// sub_140f45ad0: calls sub_140f4ea70, then vtbl[+0x18] of a2->[+0x2a0] on a1+0x18 (count 4), adds result to obj+8, returns it.
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

namespace {
// Struct_140f45ad0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f45ad0_self {
    unsigned char _pad_0[0x18];
    unsigned char radius[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f45ad0_self) == 0x20, "Struct_140f45ad0_self layout");
}
extern "C" void sub_140f4ea70(void*, NiStream*);

extern "C" void sub_140f45ad0(Struct_140f45ad0_self* self /* src: GUESS (low) */, NiStream* ctx /* src: GUESS (low) */) {
    sub_140f4ea70(self, ctx);
    NiStreamSaveBinary(*ctx, (const unsigned int*)self->radius, 1);  // accumulate the callee's result into the dispatch object
}
