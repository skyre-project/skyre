// NiSphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSphere.h
#include "types/NiSphere.h"
#include "types/Struct_140ff4150.h"
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);  // 140edbfb0
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);  // 140edc070

// sub_140f49c80  name: NiSphere::LoadBinary  // src: FO4_PDB (?LoadBinary@NiSphere@@QEAAXAEAVNiStream@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.5 above the next one)
void NiSphere::LoadBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140f49c80);
    Struct_140ff4150* dst /* src: GUESS (medium) */ = (Struct_140ff4150*)this;
    ReadNiPoint3(dst, ctx);
    typedef int (*Fn)(char*, char*, int, int*, int);
    NiStreamLoadBinary(*ctx, (unsigned int*)(&dst->unk0C), 1);  // accumulate bytes consumed on the stream
}

// sub_140f49ce0  name: NiSphere::SaveBinary  // src: FO4_PDB (?SaveBinary@NiSphere@@QEAAXAEAVNiStream@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.5 above the next one)
// Calls sub_140edc070, then invokes the fn-ptr at obj+0x18 (obj = a2->+0x2A0) and accumulates its result into obj+8.
void NiSphere::SaveBinary(NiStream* nifStream /* src: GUESS (medium) */) {
    SKD_FN(140f49ce0);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    NiPoint3_SaveBinary(dst, nifStream);
    NiStreamSaveBinary(*nifStream, (const unsigned int*)(dst + 0xC), 1);
}

// sub_140f49c00  name: NiSphere::Vector4_IsEqual  // src: GUESS (confidence: medium) (compares four floats pairwise with exact equality, returns bool; folder gives no class owner)
// locals: src: GUESS (confidence: medium) (named from their use)
// Compares two 4-float vectors for equality.
bool NiSphere::NiSphere_Vector4_IsEqual(const float* otherVec /* src: GUESS (medium) */) {
    SKD_FN(140f49c00);
    const float* selfVec = (const float*)this;
    return otherVec[0] == selfVec[0] && otherVec[1] == selfVec[1] && otherVec[2] == selfVec[2] && otherVec[3] == selfVec[3];
}
