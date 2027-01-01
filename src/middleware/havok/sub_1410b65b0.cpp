// name: hkBallSocketChainCinfo::SaveBinary  // src: EXE (RTTI: vtable slot 3 of hkBallSocketChainCinfo; the method's name LE_MAP)
// Writes the description of a chain of bodies that are joined by points.
#include <stddef.h>
#include "havok_ni_stream.h"
#include "types/_hk.h"
#include "types/hkpBallSocketChainData.h"

namespace {
struct ChainCinfo : havok::ConstraintCinfo<hkpBallSocketChainData> {
    unsigned char unk10[0x28];                 // 10
    clib::hkArrayOf<clib::hkVector4f> pivots;  // 38
};
static_assert(offsetof(ChainCinfo, pivots) == 0x38, "ChainCinfo layout");
}  // namespace
extern "C" void SaveHkVector4Array(NiStream* stream, const clib::hkArrayOf<clib::hkVector4f>* vectors);  // 1410944a0: writes an array of vectors
extern "C" void hkConstraintChainCinfo_SaveBinary(ChainCinfo* self, NiStream* stream);  // 1410ecb90: hkConstraintChainCinfo::SaveBinary

extern "C" void sub_1410b65b0(ChainCinfo* self, NiStream* stream) {
    const hkpBallSocketChainData* data = self->data;
    SaveHkVector4Array(stream, &self->pivots);
    NiStreamSaveBinary(*stream, data->damping);
    NiStreamSaveBinary(*stream, data->tau);
    NiStreamSaveBinary(*stream, data->cfm);
    NiStreamSaveBinary(*stream, data->maxErrorDistance);
    hkConstraintChainCinfo_SaveBinary(self, stream);
}
