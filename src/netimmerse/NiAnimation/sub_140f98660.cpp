// name: NiControllerSequence::LoadBinary  // src: GUESS (confidence: low) (reads a 4-byte value into owner via stream vtable slot, then tail-calls a base loader on owner+8)
// sub_140f98660: call obj->fn(obj, a1, 4, &v, 1), add result to obj->+8, tail-call sub_140ee4990(a2, a1+8).
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

namespace {
// Struct_140f98660_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f98660_owner {
    unsigned char _pad_0[0x8];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f98660_owner) == 0x10, "Struct_140f98660_owner layout");
}

// Opaque_140f98660_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f98660_owner;

static __forceinline void ReadValue_140f98660(NiBinaryStream* stream, void* value) {
    int readValue = 4;  // src: GUESS (low) -- passed by address as an out value
    *(int*)&stream->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))stream->_readFn)(stream, value, 4, &readValue, 1);
}

// body: MUDCRAB (unmapped/support/FreeFunction_f98660.cpp)
extern "C" long long* sub_140f98660(Opaque_140f98660_owner* owner /* src: GUESS (low) */, NiStream* ioStream /* src: GUESS (medium) */) {
    NiBinaryStream* stream = ioStream->iStr;  // src: GUESS (medium) -- input stream taken from NiStream::iStr
    ReadValue_140f98660(stream, owner);
    return ioStream->LoadFixedString((long long*)((Struct_140f98660_owner*)owner)->text);
}
