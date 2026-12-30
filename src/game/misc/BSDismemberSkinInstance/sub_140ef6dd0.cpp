// name: BSDismemberSkinInstance::<unknown>  // src: GUESS (confidence: low) (only the shape is known)
#include "types/NiAVObject.h"
#include "types/BSDismemberSkinInstance.h"

namespace {
// Struct_140ef6dd0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef6dd0_self {
    unsigned char _pad_0[0x2A0];
    char* stream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef6dd0_self) == 0x2A8, "Struct_140ef6dd0_self layout");
}

// Opaque_140ef6dd0_dataPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef6dd0_dataPtr;

extern "C" int sub_140ef6dd0(BSDismemberSkinInstance* self /* src: GUESS (high) */, Opaque_140ef6dd0_dataPtr* dataPtr /* src: GUESS (low) */, int elementCount /* src: GUESS (low) */) {
    // 0x2A0 is past the known header fields; the pointer it holds is an untyped helper object.
    NiAVObject* helper = (NiAVObject*)((Struct_140ef6dd0_self*)self)->stream;  // src: GUESS (low)
    int elementSize = 4;  // src: GUESS (low) element size passed by address
    int status = (((int (*)(void*, void*, unsigned int, int*, int))helper->controllers))(helper, dataPtr, 4 * elementCount, &elementSize, 1);  // src: GUESS (low)
    *(int*)&helper->_refCount += status;
    return status;  // src: GUESS (low)
}
