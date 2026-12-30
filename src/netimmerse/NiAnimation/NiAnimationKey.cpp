// NiAnimationKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAnimationKey.h
#include "types/NiAnimationKey.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/Struct_140f6ebf0.h"
#include "types/Struct_140f60230.h"
#include <stddef.h>
#include "skd_ints.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Opaque_140f60230_input;
namespace {
// Struct_140f606c0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f606c0_block {
    unsigned char _pad_0[0x20];
    int keyType;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x8];
    unsigned char keySizes[0x4];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long keys;                    // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f606c0_block) == 0x38, "Struct_140f606c0_block layout");
}
extern "C" unsigned char DAT_14331eb80[];
extern "C" char DAT_14331e820[];
typedef __int64 (*fn_t_140f606c0)(float, __int64*, int*);
extern "C" __int64 NiAnimationKey_GuaranteeKeyAtStartAndEnd(s64 tableRow, int kind, s64* ctx, int* state, float valA, float valB);  // 140f606c0

// sub_140f601e0  name: NiAnimationKey::LoadBinary  // src: LE_MAP (?LoadBinary@NiAnimationKey@@IAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f601e0: forwards dst to the object at self->[0x298] via fnptr +0x10, accumulates result into obj+8.
int NiAnimationKey::LoadBinary(NiStream* self /* src: GUESS (high) */) {
    SKD_FN(140f601e0);
    void* dst /* src: GUESS (medium) */ = (void*)this;
    NiBinaryStream* stream = self->iStr;  // src: GUESS (low)
    int inOutSize = 4;  // passed by pointer; callee may update it (src: GUESS (low))
    int bytes = ((int (*)(void*, void*, unsigned, int*, int))stream->_readFn)(stream, dst, 4, &inOutSize, 1);  // src: GUESS (low)
    *(int*)&stream->_absoluteCurrentPos += bytes;  // running total kept on the stream
    return bytes;  // src: GUESS (low)
}

// sub_140f60230  name: NiAnimationKey::SaveBinary  // src: FO4_PDB (?SaveBinary@NiAnimationKey@@KAXAEAVNiStream@@PEAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 11.3)
// sub_140f60230: forwards a2 to the function pointer at (*(a1+0x2a0))+0x18 with count 4, accumulates result into obj+8, returns it.
// static
int NiAnimationKey::SaveBinary(Struct_140f60230* self /* src: GUESS (medium) */, void* input__p) {
    SKD_FN(140f60230);
    Opaque_140f60230_input* input /* src: GUESS (low) */ = (Opaque_140f60230_input*)input__p;
    Struct_140f6ebf0* obj = self->outputStream;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (medium)
    int result = ((int (*)(void*, void*, int, int*, int))(obj->writeFunction))(obj, input, 4, &count, 1);  // src: GUESS (medium)
    obj->position += result;
    return result;
}

// sub_140f606c0  name: NiAnimationKey::GuaranteeKeyAtStartAndEnd  // src: FO4_PDB (NiAnimationKey::GuaranteeKeyAtStartAndEnd, grow rv6 G1)
// static
__int64 NiAnimationKey::GuaranteeKeyAtStartAndEnd(s64 tableRow /* src: GUESS (low) */, int kind /* src: GUESS (medium) */, s64* ctx /* src: GUESS (medium) */, int* state /* src: GUESS (medium) */, float valA /* src: GUESS (low) */, float valB /* src: GUESS (low) */) {
    SKD_FN(140f606c0);
    if (kind == 4) {
        int remaining = kind - 1;  // src: GUESS (low)
        Struct_140f606c0_block* block = (Struct_140f606c0_block*)(*ctx);  // src: GUESS (medium)
        unsigned char* outPtr = (unsigned char*)&block->keySizes;  // src: GUESS (low)
        int* entry = &block->keyType;  // src: GUESS (low)
        __int64* dst = &block->keys;  // src: GUESS (low)
        __int64 result;  // src: GUESS (low)
        do {
            int flagVal = entry[-3];  // src: GUESS (low)
            __int64 copy = *dst;  // src: GUESS (low)
            ptrdiff_t idx = *entry;  // src: GUESS (low)
            __int64 tmp = *dst;  // src: GUESS (low)
            int tmpFlag = flagVal;  // src: GUESS (low)
            if (flagVal) {
                NiAnimationKey_GuaranteeKeyAtStartAndEnd(0, idx, &tmp, &tmpFlag, valA, valB);
                copy = tmp;
                flagVal = tmpFlag;
            }
            *dst++ = copy;
            entry[-3] = flagVal;
            *entry = idx;
            entry[10] = 0;
            ++entry;
            result = NiAnimationKey_ms_keysizes[idx];
            *outPtr++ = result;
            --remaining;
        } while (remaining);
        return result;
    } else {
        fn_t_140f606c0 handler = ((fn_t_140f606c0*)NiAnimationKey_ms_inserts)[6 * (int)tableRow + kind];  // src: GUESS (medium)
        __int64 result;  // src: GUESS (low)
        if (*state != 1 || (result = *ctx, valA != *(float*)(*ctx))) {
            handler(valA, ctx, state);
            return handler(valB, ctx, state);  // src: GUESS (low)
        }
        return result;
    }
}

// sub_140f60810  name: NiAnimationKey::OkayToInsert  // src: LE_MAP (?OkayToInsert@NiAnimationKey@@SA_NMPBV1@IAAIE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Strided float scan: *outIndex = index reached; returns value > threshold for the first element not below threshold, or true if the scan ran out.
// static
bool NiAnimationKey::OkayToInsert(float threshold /* src: GUESS (medium) */, char* base /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, int* outIndex /* src: GUESS (medium) */, unsigned char stride /* src: GUESS (medium) */) {
    SKD_FN(140f60810);
    bool result;  // src: GUESS (medium)
    unsigned int index;  // src: GUESS (medium)
    float value;  // src: GUESS (medium)
    *outIndex = 0;
    _ReadWriteBarrier();  // compiler barrier: keep the outIndex store ordered before the loop
    result = 1;
    if (count) {
        index = 0;
        while (1) {
            value = *(float*)(base + index * stride);
            if (value >= threshold)
                break;
            *outIndex = ++index;
            if (index >= count)
                return result;
        }
        return value > threshold;
    }
    return result;
}
