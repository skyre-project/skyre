// NiParticleInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticleInfo.h
#include "types/NiParticleInfo.h"
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "global_names.h"  // global names
namespace {
// Struct_140fc1330_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc1330_dst {
    float velocityX;                        // 00  src: GUESS (low)
    float velocityY;                        // 04  src: GUESS (low)
    float velocityZ;                        // 08  src: GUESS (low)
    unsigned char age[0x4];           // 0C  src: GUESS (low) (field of NiParticleInfo)
    unsigned char _pad_10[0x4];
    unsigned char birthTime[0x8];  // 14  src: GUESS (low) (field of NiParticleInfo)
};
static_assert(sizeof(Struct_140fc1330_dst) == 0x1C, "Struct_140fc1330_dst layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);
// 140edc070
typedef int (*StreamWriteFn)(void*, char*, unsigned int, int*, int);
namespace {
struct Record1C {
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    uint16_t w0;
    uint16_t w1;
};
}

// sub_140fc1330  name: NiParticleInfo::NiParticleInfo  // src: FO4_PDB (NiParticleInfo::NiParticleInfo, exact hash of the masked bytes, unique on both sides)
// sub_140fc1330: initializes a 0x1C-byte struct from global float3 at 0x14331c458 and zeros +0xC..+0x1B
void* NiParticleInfo::Construct_140fc1330() {
    SKD_FN(140fc1330);
    Struct_140fc1330_dst* self = (Struct_140fc1330_dst*)this;
    Struct_140fc1330_dst* dst = self;  // src: GUESS (low) (byte view of the output struct)
    dst->velocityX = NiPoint3_ZERO;
    dst->velocityY = g_HighProcessData_ctor_float;
    dst->velocityZ = g_HighProcessData_ctor_float_2;
    *(uint64_t*)&dst->age = 0;
    (*(uint64_t*)&dst->birthTime) = 0;
    return self;
}

// sub_140fc1370  name: NiParticleInfo::LoadBinary  // src: FO4_PDB (NiParticleInfo::LoadBinary, grow rv6 G3)
int NiParticleInfo::LoadBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140fc1370);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    struct Tmp {
        long long q;
        int d;
    };
    ReadNiPoint3(dst, ctx);
    if (ctx->nifMaxVersion < 0xA030005u) {
        // older NIF versions: pass a zeroed 12-byte record
        Tmp t = {0, 0};  // src: GUESS (medium)
        ReadNiPoint3(&t, ctx);
    }
    NiBinaryStream* iStr = ctx->iStr;
    int count = 4;  // src: GUESS (low)
    int bytesRead = (((int (*)(void*, void*, int, int*, int))iStr->_readFn))(iStr, dst + 0xC, 4, &count, 1);  // src: GUESS (medium)
    count = 4;
    *(int*)&iStr->_absoluteCurrentPos += bytesRead;
    iStr = ctx->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))iStr->_readFn))(iStr, dst + 0x10, 4, &count, 1);
    count = 4;
    *(int*)&iStr->_absoluteCurrentPos += bytesRead;
    iStr = ctx->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))iStr->_readFn))(iStr, dst + 0x14, 4, &count, 1);
    count = 2;
    *(int*)&iStr->_absoluteCurrentPos += bytesRead;
    iStr = ctx->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))iStr->_readFn))(iStr, dst + 0x18, 2, &count, 1);
    count = 2;
    *(int*)&iStr->_absoluteCurrentPos += bytesRead;
    iStr = ctx->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))iStr->_readFn))(iStr, dst + 0x1A, 2, &count, 1);
    *(int*)&iStr->_absoluteCurrentPos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

// sub_140fc14c0  name: NiParticleInfo::SaveBinary  // src: FO4_PDB (NiParticleInfo::SaveBinary, grow rv6 G3)
// sub_140fc14c0: prelude call, then five stream writes (4,4,4,2,2 bytes) at a1+0xC..a1+0x1C, accumulating counts into stream+8.
int NiParticleInfo::SaveBinary(NiStream* niStream /* src: GUESS (medium) */) {
    SKD_FN(140fc14c0);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    NiPoint3_SaveBinary(dst, niStream);
    int itemSize;  // src: GUESS (medium)
    NiBinaryStream* oStr0 = niStream->oStr;  // src: GUESS (low)
    itemSize = 4;
    int written0 = ((StreamWriteFn)oStr0->_writeFn)(oStr0, dst + 0xc, 4, &itemSize, 1);  // src: GUESS (medium)
    itemSize = 4;
    oStr0->_absoluteCurrentPos += written0;
    NiBinaryStream* oStr1 = niStream->oStr;  // src: GUESS (low)
    int written1 = ((StreamWriteFn)oStr1->_writeFn)(oStr1, dst + 0x10, 4, &itemSize, 1);  // src: GUESS (medium)
    itemSize = 4;
    oStr1->_absoluteCurrentPos += written1;
    NiBinaryStream* oStr2 = niStream->oStr;  // src: GUESS (low)
    int written2 = ((StreamWriteFn)oStr2->_writeFn)(oStr2, dst + 0x14, 4, &itemSize, 1);  // src: GUESS (medium)
    itemSize = 2;
    oStr2->_absoluteCurrentPos += written2;
    NiBinaryStream* oStr3 = niStream->oStr;  // src: GUESS (low)
    int written3 = ((StreamWriteFn)oStr3->_writeFn)(oStr3, dst + 0x18, 2, &itemSize, 1);  // src: GUESS (medium)
    itemSize = 2;
    oStr3->_absoluteCurrentPos += written3;
    NiBinaryStream* oStr4 = niStream->oStr;  // src: GUESS (low)
    int result = ((StreamWriteFn)oStr4->_writeFn)(oStr4, dst + 0x1a, 2, &itemSize, 1);  // src: GUESS (medium)
    oStr4->_absoluteCurrentPos += result;
    return result;
}

// sub_140fc15e0  name: NiParticleInfo::IsEqual  // src: FO4_PDB (NiParticleInfo::IsEqual, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: high) (named from their use)
// Compares two 0x1C-byte records (6 floats + 2 uint16s) for equality.
bool NiParticleInfo::IsEqual(void* a2__p) {
    SKD_FN(140fc15e0);
    const Record1C* leftRecord = (const Record1C*)this;
    const Record1C* rightRecord = (const Record1C*)a2__p;
    return leftRecord->f0 == rightRecord->f0 && leftRecord->f1 == rightRecord->f1 && leftRecord->f2 == rightRecord->f2 && leftRecord->f3 == rightRecord->f3 && leftRecord->f4 == rightRecord->f4 && leftRecord->f5 == rightRecord->f5 && leftRecord->w0 == rightRecord->w0 && leftRecord->w1 == rightRecord->w1;
}
