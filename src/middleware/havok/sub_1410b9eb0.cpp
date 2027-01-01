// name: hkRagdollLimitsConstraintCinfo::LoadBinary  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410b9eb0: prelude call, then six vtable writes (0x30,0x30,4,4,4,4 bytes) at a1->+8 offsets, accumulating counters at a2->0x298->+8.
#include "types/hkRagdollLimitsConstraintCinfo.h"
#include "ni_stream_binary.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"

namespace {
// Struct_1410b9eb0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b9eb0_v4 {
    unsigned char _pad_0[0x30];
    unsigned char firstFrame[0x30];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondFrame[0x38];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char maxFriction[0x4];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk9C[0x14];          // 9C  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x4];           // C0  src: SHAPE (embedded object: address only)
    unsigned char unkC4[0x4];           // C4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b9eb0_v4) == 0xC8, "Struct_1410b9eb0_v4 layout");
}

extern "C" void hkConstraintCinfo_LoadBinary(__int64 self, NiStream* stream);  // 141091110

extern "C" void sub_1410b9eb0(hkRagdollLimitsConstraintCinfo* self /* src: GUESS (medium) */, NiStream* stream) {
    hkConstraintCinfo_LoadBinary((__int64)self, stream);
    Struct_1410b9eb0_v4* unk08 = (Struct_1410b9eb0_v4*)self->unk08;
    NiStreamLoadBinary(*stream, unk08->firstFrame);
    NiStreamLoadBinary(*stream, *(NiStreamBlock<0x30>*)&unk08->secondFrame);
    NiStreamLoadBinary(*stream, (unsigned int*)(&unk08->unkB0), 1);
    NiStreamLoadBinary(*stream, unk08->unkC0);
    NiStreamLoadBinary(*stream, unk08->unkC4);
    NiStreamLoadBinary(*stream, unk08->maxFriction);
    NiStreamLoadBinary(*stream, (unsigned int*)(&unk08->unk9C), 1);
}
