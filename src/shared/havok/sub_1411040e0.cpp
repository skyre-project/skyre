// name: bhkLimitedForceConstraintMotor::SaveBinary  // src: LE_MAP (matched by reading the code, confidence: high: writes minimum and maximum force; the three motor savers call it first; LE map)
#include "types/Struct_1410cfe30.h"
#include "types/HavokSerializeContext.h"
#include "ni_stream_binary.h"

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

}
// body: MUDCRAB (unmapped/support/FreeFunction_11040e0.cpp)
extern "C" void sub_1411040e0(NiStream* stream, Struct_1411040e0_dest* dest /* src: GUESS (medium) */) {
    NiStreamSaveBinary(*stream, *(float*)&dest->unk18);
    NiStreamSaveBinary(*stream, *(float*)&dest->unk1C);
}
