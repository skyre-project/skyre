// name: NiTextKeyExtraData::SaveKeys  // src: GUESS (confidence: low) (writes a 4-byte value via the stream vtable, then saves obj+8 through a sub-save call; likely called)
// Calls vtable slot +0x18 of a2->[0x2a0] with (obj, a1, 4, &v6, 1), accumulates the result into obj+8, then tail-calls sub_140ee4a50(a2, a1+8).
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

namespace {
// Struct_140f986d0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f986d0_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f986d0_obj) == 0x10, "Struct_140f986d0_obj layout");
}

// Opaque_140f986d0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f986d0_obj;

extern "C" long long sub_140f986d0(Opaque_140f986d0_obj* obj /* src: GUESS (medium) */, NiStream* stream /* src: GUESS (medium) */) {
    NiBinaryStream* outStream = stream->oStr;  // src: GUESS (low)
    int count = 4;  // src: GUESS (low) passed by address as an in/out int
    *(int*)&outStream->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))outStream->_writeFn)(outStream, obj, 4, &count, 1);
    return stream->SaveFixedString((long long*)((Struct_140f986d0_obj*)obj)->unk08);
}
