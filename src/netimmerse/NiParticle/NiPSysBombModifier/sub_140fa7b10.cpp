// name: NiPSysBombModifier::ReadStreamUInt  // src: GUESS (confidence: low) (reads a 4-byte value via a sub-object's virtual at +0x298, accumulates the byte count at +8, stores )
#include "types/NiNode.h"
#include "types/NiPSysBombModifier.h"

namespace {
// Struct_140fa7b10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa7b10_self {
    unsigned char _pad_0[0x298];
    char* inputStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa7b10_self) == 0x2A0, "Struct_140fa7b10_self layout");
}

// sub_140fa7b10: calls obj->fn(obj, &out, 4, &in=4, 1) via *(a1+0x298), accumulates result at +8, stores out to *a2.
extern "C" unsigned int sub_140fa7b10(NiPSysBombModifier* self /* src: GUESS (medium) */, unsigned int* outValue /* src: GUESS (medium) */) {
    NiNode* inner = (NiNode*)((Struct_140fa7b10_self*)self)->inputStream;  // sub-object at +0x298, type not yet recovered (src: GUESS (low))
    int inCount = 4;  // passed by pointer; callee reads it as an input count // src: GUESS (medium)
    unsigned int result;  // src: GUESS (medium)
    *(int*)&inner->_refCount += ((int (*)(char*, unsigned int*, int, int*, int))(inner->name.data))((char*)inner, &result, 4, &inCount, 1);
    *outValue = result;
    return result;
}
