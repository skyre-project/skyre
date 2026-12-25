// NiQuatTransform: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiQuatTransform.h
#include "types/NiQuatTransform.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiQuaternion.h"
#include <windows.h>
#include <intrin.h>
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);
extern "C" int NiQuaternion_LoadBinary(void* p, NiStream* q);
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);
extern "C" int NiQuaternion_SaveBinary(void* dst, NiStream* ctx);
struct NiQuaternion;
namespace {
// Struct_140f5fc20_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5fc20_dst {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x8];
    float unk1C;  // 1C
};
static_assert(sizeof(Struct_140f5fc20_dst) == 0x20, "Struct_140f5fc20_dst layout");
}
extern "C" NiQuaternion* NiQuaternion_UnitInverse(void*, void*);

// sub_140f60100  name: NiQuatTransform::LoadBinary  // src: FO4_PDB (NiQuatTransform::LoadBinary, grow rv6 G1)
// sub_140f60100: calls sub_140edbfb0 and sub_140ef9490, then dispatches through the fn ptr at (a2->0x298)+0x10 and accumulates the result into +8.
// Known callee names: sub_140edbfb0 = ReadNiPoint3, sub_140ef9490 = NiQuaternion::LoadBinary.
int NiQuatTransform::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f60100);
    char* base /* src: GUESS (low) */ = (char*)this;
    ReadNiPoint3(base, kStream);
    NiQuaternion_LoadBinary(base + 0xC, kStream);
    NiBinaryStream* stream = kStream->iStr;  // src: GUESS (medium) iStr at +0x298, used as vtable-bearing object
    int sizeInOut = 4;  // src: GUESS (low) in/out size passed by pointer
    // _readFn lives at +0x10 of NiBinaryStream; call it directly through the stored pointer
    int transferred = ((int (*)(void*, void*, int, int*, int))stream->_readFn)(stream, base + 0x1C, 4, &sizeInOut, 1);  // src: GUESS (low) byte count returned by dispatch
    stream->_absoluteCurrentPos += transferred;
    return transferred;  // src: GUESS (low)
}

// sub_140f60170  name: NiQuatTransform::SaveBinary  // src: LE_MAP (?SaveBinary@NiQuatTransform@@QAEXAAVNiStream@@@Z, grow rv6 G1)
// Calls two setup routines, then invokes the function pointer at obj+0x18 with (obj, a1+0x1C, 4, &v6, 1) and accumulates the result into obj+8.
long long NiQuatTransform::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f60170);
    char* self /* src: GUESS (medium) */ = (char*)this;
    NiPoint3_SaveBinary(self, kStream);
    NiQuaternion_SaveBinary(self + 0xC, kStream);
    NiBinaryStream* stream = kStream->oStr;  // src: GUESS (high) oStr is the stream this call dispatches on
    int size = 4;  // src: GUESS (low) passed by address as an in/out int
    long long written = ((long long (*)(char*, char*, int, int*, int))stream->_writeFn)((char*)stream, self + 0x1C, 4, &size, 1);  // src: GUESS (low) return value
    *(int*)&stream->_absoluteCurrentPos += written;  // accumulate the result into the stream's counter
    return written;  // src: GUESS (low)
}

// sub_140f5fc20  name: NiQuatTransform::Invert  // src: FO4_PDB (NiQuatTransform::Invert, Diaphora partial match (Same rare KOKA hash, ratio 0.823), agrees with candidate rank 1)
// Packs a 4-float vector and its inverse-scale term into dst, using -FLT_MAX as the "unset" marker.
void NiQuatTransform::Invert(void* dst__p) {
    SKD_FN(140f5fc20);
    float* src /* src: GUESS (low) */ = (float*)this;
    Struct_140f5fc20_dst* dst /* src: GUESS (low) */ = (Struct_140f5fc20_dst*)dst__p;
    unsigned negmaxBits = 0xFF7FFFFF;  // src: GUESS (high) bit pattern of -FLT_MAX
    float negmax = *(float*)&negmaxBits;
    float scale = src[7];  // src: GUESS (medium)
    float invScale;  // src: GUESS (medium)
    if (scale == negmax)
        invScale = negmax;
    else
        invScale = 1.0f / scale;
    dst->unk1C = invScale;
    if (src[4] == negmax) {
        dst->unk10 = 0xFF7FFFFF;
    } else {
        float tmp[4];  // src: GUESS (low) scratch for the callee's output
        __m128 vec = _mm_loadu_ps((float*)NiQuaternion_UnitInverse(tmp, src + 3));  // src: GUESS (low)
        _mm_storeu_ps((float*)&dst->unk0C, vec);
    }
    float x = *src;  // src: GUESS (medium)
    if (x == negmax) {
        *(unsigned*)dst = 0xFF7FFFFF;
    } else {
        float z = src[2];  // src: GUESS (medium)
        dst->unk04 = -src[1];
        dst->unk08 = -z;
        dst->unk00 = -x;
    }
}
