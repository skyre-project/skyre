// name: bhkLimitedForceConstraintMotor::SaveBinary  // src: LE_MAP (matched by reading the code, confidence: high: writes minimum and maximum force; the three motor savers call it first; LE map)
#include "types/Struct_1410cfe30.h"
#include "types/HavokSerializeContext.h"

namespace {
// Struct_1411040e0_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411040e0_dest {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x4];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411040e0_dest) == 0x20, "Struct_1411040e0_dest layout");
}
namespace {
// the backing stream's write function: stream, buffer, byte count, component sizes, component count
typedef int (*StreamWriteFn_1411040e0)(void* stream, const void* buffer, int bytes, int* componentSizes, int numComponents);

// writes one 4-byte value of the record to the backing stream of the context and counts the bytes in the stream
static __forceinline int WriteElements_1411040e0(Struct_1410cfe30* stream, const void* value, int bytes, int size, int count) {
    return ((StreamWriteFn_1411040e0)stream->transferFunction)(stream, value, bytes, &size, count);
}
int WriteValue_1411040e0(HavokSerializeContext* self, const void* value) {
    int size = 4;  // src: GUESS (medium) element size passed by pointer
    Struct_1410cfe30* stream = self->stream;  // src: GUESS (medium) sub-object at +0x2a0, read again on every call
    int written = WriteElements_1411040e0(stream, value, 4, size, 1);  // src: GUESS (low)
    stream->processedSize += written;
    return written;
}
}
// body: MUDCRAB (unmapped/support/FreeFunction_11040e0.cpp)
extern "C" int sub_1411040e0(HavokSerializeContext* self /* src: GUESS (medium) */, Struct_1411040e0_dest* dest /* src: GUESS (medium) */) {
    WriteValue_1411040e0(self, &dest->unk18);
    return WriteValue_1411040e0(self, &dest->unk1C);  // src: GUESS (low)
}
