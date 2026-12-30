// NiFloatKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatKey.h
#include "types/NiFloatKey.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/Struct_140f6ebf0.h"
#include "types/Struct_140f60230.h"
#include "global_names.h"  // global names
struct NiStream;
namespace {
}
extern "C" int NiAnimationKey_LoadBinary(void* self, NiStream* a2);
extern "C" int NiAnimationKey_SaveBinary(void* a1, void* a2);
extern "C" bool FloatEqualsByPtr(void* left, void* right);
// sub_140f6ecb0: sampled-key search + interpolation. a2 = key table (stride a6 bytes, float time at +0, value at +4),
// a4 = key count, *a5 = cached key index (updated). Finds the segment [v10, v10+1] containing a1 by an unrolled
// linear scan starting at the cached index, then interpolates through the per-type function table
// DAT_14331e040[a3] (called as fn(t, key0, key1, &out)); falls back to the last key's value past the end.
namespace {
// Struct_140f6ecb0_keys: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6ecb0_keys {
    unsigned char _pad_0[0x4];
    float keyValue;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6ecb0_keys) == 0x8, "Struct_140f6ecb0_keys layout");
}
namespace {
// Struct_140f6ecb0_segKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6ecb0_segKey {
    unsigned char _pad_0[0x4];
    float lastValue;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140f6ecb0_segKey) == 0x8, "Struct_140f6ecb0_segKey layout");
}
extern "C" char DAT_14331e040[];
typedef void (*InterpFn)(float t, char* k0, char* k1, float* out);
extern "C" float NiFloatKey_GenInterp(float a1, void* a2, int a3, unsigned int a4, void* out, unsigned char a5);
extern "C" float DAT_14331ecc8;

// sub_140f6eb80  name: NiFloatKey::LoadBinary  // src: LE_MAP (?LoadBinary@NiFloatKey@@IAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f6eb80: calls sub_140f601e0(a1, a2), then invokes fnptr at obj+0x10 on obj=a2->[0x298] with (a1+4, 4, &6-ish count), accumulates result into obj+8.
int NiFloatKey::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f6eb80);
    NiFloatKey* ctx /* src: GUESS (low) */ = this;
    NiAnimationKey_LoadBinary(ctx, stream);
    NiBinaryStream* iStr = stream->iStr;
    int count = 4;  // src: GUESS (medium) element count passed by pointer
    int bytesRead = (((int (*)(void*, void*, unsigned int, int*, int))iStr->_readFn))(iStr, ctx->keyValue, 4u, &count, 1);  // src: GUESS (medium) result of stream call
    *(int*)&iStr->_absoluteCurrentPos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

// sub_140f6ebf0  name: NiFloatKey::SaveBinary  // src: LE_MAP (?SaveBinary@NiFloatKey@@KAXAAVNiStream@@PAVNiAnimationKey@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f6ebf0: calls sub_140f60230, then indirect-calls obj+0x18 with (a2+4,4,&k,1) and accumulates result into obj+8.
// static
int NiFloatKey::SaveBinary(Struct_140f60230* self /* src: GUESS (medium) */, char* input /* src: GUESS (low) */) {
    SKD_FN(140f6ebf0);
    NiAnimationKey_SaveBinary(self, input);
    Struct_140f6ebf0* subObj = self->outputStream;  // src: GUESS (medium) (sub-object pointer at +0x2A0)
    int len = 4;  // src: GUESS (medium) (length passed by address to the callee)
    int written = (((int (*)(void*, void*, int, int*, int))subObj->writeFunction))(subObj, input + 4, 4, &len, 1);  // src: GUESS (low) (return value of indirect call)
    subObj->position += written;  // accumulate the returned count into the sub-object
    return written;  // src: GUESS (low)
}

// sub_140f6ec60  name: NiFloatKey::Equal  // src: FO4_PDB (?Equal@NiFloatKey@@KA_NAEBVNiAnimationKey@@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
// Returns true if sub_140f602b0(a1,a2) succeeds and a1[1] == a2[1] (float compare).
// static
bool NiFloatKey::Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */) {
    SKD_FN(140f6ec60);
    return FloatEqualsByPtr(lhs, rhs) && rhs[1] == lhs[1];
}

// sub_140f6ecb0  name: NiFloatKey::GenInterp  // src: FO4_PDB (NiFloatKey::GenInterp, grow rv6 G1)
// sub_140f6ecb0: sampled-key search + interpolation. a2 = key table (stride a6 bytes, float time at +0, value at +4),
// a4 = key count, *a5 = cached key index (updated). Finds the segment [v10, v10+1] containing a1 by an unrolled
// linear scan starting at the cached index, then interpolates through the per-type function table
// DAT_14331e040[a3] (called as fn(t, key0, key1, &out)); falls back to the last key's value past the end.
// static
float NiFloatKey::GenInterp(float sampleTime /* src: GUESS (medium) */, char* keys /* src: GUESS (medium) */, int fnIndex /* src: GUESS (medium) */, unsigned int keyCount /* src: GUESS (medium) */, int* cachedIndex /* src: GUESS (medium) */, unsigned char keyStride /* src: GUESS (medium) */) {
    SKD_FN(140f6ecb0);
    unsigned int loBits = 0xFF7FFFFFu;  // src: GUESS (high) bit pattern of -FLT_MAX
    float negMax = *(float*)&loBits;  // src: GUESS (high) bit pattern of -FLT_MAX
    if (keyCount == 1 || sampleTime == negMax)
        return ((Struct_140f6ecb0_keys*)keys)->keyValue;

    unsigned int lastIndex = keyCount - 1;  // src: GUESS (high) loop bound
    float cachedKey = *(float*)(keys + (unsigned int)((unsigned int)keyStride * (unsigned int)*cachedIndex));  // src: GUESS (medium) key at cache
    float prev = cachedKey;  // src: GUESS (medium) time of the key before the sample
    if (sampleTime < cachedKey)
        prev = *(float*)keys;
    unsigned int startIndex = 0;  // src: GUESS (medium) segment start
    if (!(cachedKey > sampleTime))
        startIndex = *cachedIndex;
    float cur = 0.0f;  // src: GUESS (medium) time of the key after the sample
    unsigned int segIndex = startIndex;  // src: GUESS (medium) segment start
    unsigned int nextIndex = startIndex + 1;  // src: GUESS (medium) segment end
    if (nextIndex <= lastIndex) {
        if (keyCount - nextIndex >= 4) {
            unsigned int idx3 = startIndex + 3;  // src: GUESS (low) unrolled scan index
            for (;;) {
                cur = *(float*)(keys + (unsigned int)(nextIndex * keyStride));
                if (sampleTime <= cur) goto done;
                prev = cur;
                cur = *(float*)(keys + (unsigned int)(keyStride * (idx3 - 1)));
                if (sampleTime <= cur) {
                    nextIndex += 1;
                    segIndex += 1;
                    goto done;
                }
                prev = cur;
                cur = *(float*)(keys + (unsigned int)(keyStride * idx3));
                if (sampleTime <= cur) {
                    nextIndex += 2;
                    segIndex += 2;
                    goto done;
                }
                prev = cur;
                cur = *(float*)(keys + (unsigned int)(keyStride * (idx3 + 1)));
                if (sampleTime <= cur) {
                    nextIndex += 3;
                    segIndex += 3;
                    goto done;
                }
                segIndex += 4;
                nextIndex += 4;
                idx3 += 4;
                prev = cur;
                if (nextIndex > lastIndex - 3) break;
            }
        }
        while (nextIndex <= lastIndex) {
            cur = *(float*)(keys + (unsigned int)(nextIndex * keyStride));
            if (sampleTime <= cur) break;
            ++segIndex;
            ++nextIndex;
            prev = cur;
        }
    }
done:
    Struct_140f6ecb0_segKey* segKey = (Struct_140f6ecb0_segKey*)(keys + (unsigned int)(keyStride * segIndex));  // src: GUESS (medium) key at segment start
    if (nextIndex >= keyCount) {
        float lastValue = segKey->lastValue;  // src: GUESS (medium) value past end
        *cachedIndex = segIndex;
        return lastValue;  // src: GUESS (low)
    }
    float interpOut;  // src: GUESS (medium) interpolation output
    float blend = (sampleTime - prev) / (cur - prev);  // src: GUESS (medium) normalised position in segment
    ((InterpFn*)NiAnimationKey_ms_interps)[(long long)fnIndex](blend, (char*)segKey, keys + (unsigned int)(nextIndex * keyStride), &interpOut);
    float result = interpOut;  // src: GUESS (medium) interpolated value
    *cachedIndex = segIndex;
    return result;
}

// sub_140f6ee80  name: NiFloatKey::GenInterpDefault  // src: FO4_PDB (NiFloatKey::GenInterpDefault, exact hash of the masked bytes, unique on both sides)
// sub_140f6ee80: float range lookup over a table of (first,last) floats with stride a5; falls back to sub_140f6ecb0.
// static
float NiFloatKey::GenInterpDefault(float key /* src: GUESS (medium) */, float* table /* src: GUESS (medium) */, int extra /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */, unsigned char stride /* src: GUESS (medium) */) {
    SKD_FN(140f6ee80);
    if (!count)
        return NiFloatKey_ms_fDefault;
    if (key < *table)
        return table[1];  // src: GUESS (low)
    unsigned int lastOff = (count - 1) * stride;  // byte offset of the last (first,last) pair // src: GUESS (medium)
    if (key > *(float*)((char*)table + lastOff))
        return *(float*)((char*)table + lastOff + 4);
    int firstIndex = 0;  // out-param for the fallback search // src: GUESS (low)
    return NiFloatKey_GenInterp(key, table, extra, count, &firstIndex, stride);  // src: GUESS (low)
}
