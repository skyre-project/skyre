// NiPoint3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPoint3.h
#include "types/NiPoint3.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include <windows.h>
#include "mem_tag_field_vcall.h"
extern "C" float atanf_a9936(float x);
namespace {
typedef int (*ReadFn)(void*, void*, int, int*, int);
}
extern "C" long long crt_NiMalloc(long long size);
// 140eac790
namespace {
__forceinline unsigned SqrtMant(unsigned bits) {
    float f = *(float*)&bits;
    float r = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(f)));
    return *(unsigned*)&r & 0x7fffff;
}
}
// sub_140f05990: calls sub_140edc130, caches its pointer result in DAT_14331d980, returns it.
// Opaque_140f05990_cached: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f05990_cached;
extern "C" void* NiPoint3_InitSqrtTable(void);
extern "C" void* DAT_14331d980;
extern "C" void crt_NiFree(const char*);
extern "C" __declspec(dllimport) int _finite(double);
extern "C" __declspec(dllimport) int _isnan(double);
namespace {
static const unsigned kFltMaxBits = 0x7F7FFFFF;
inline float FltMax() {
    unsigned b = kFltMaxBits;
    return *(float*)&b;
}
}

// sub_140edbdc0  name: NiPoint3::GetZAngleFromVector  // src: LE_MAP (?GetZAngleFromVector@NiPoint3@@QBEMXZ, matched by call graph: the one unmatched callee of a matched caller)
// sub_140edbdc0 -- angle of vector (v[0], v[1]) normalised to [0, 2pi]: a = atan(v0/v1) (+pi if v1<0);
// v1 == 0 -> pi/2 if v0>0 else 3pi/2; then wrap into range with +/-2pi loops. Returns the angle (xmm0).
float NiPoint3::GetZAngleFromVector() {
    SKD_FN(140edbdc0);
    float* vec /* src: GUESS (medium) */ = (float*)this;
    float x = vec[0];  // src: GUESS (high)
    float y = vec[1];  // src: GUESS (high)
    float angle;  // src: GUESS (medium)
    if (y != 0.0f) {
        angle = atanf_a9936(x / y);  // src: GUESS (low)
        if (y < 0.0f) angle += 3.1415927f;  // quadrant fix for negative y
    } else {
        if (x > 0.0f)
            angle = 1.5707964f;  // pi/2
        else
            angle = 4.712389f;  // 3pi/2 (src: GUESS (low))
    }
    for (; angle < 0.0f; angle += 6.2831855f) {}
    for (; angle > 6.2831855f; angle += -6.2831855f) {}
    return angle;  // src: GUESS (low)
}

// sub_140edc070  name: NiPoint3::SaveBinary  // src: FO4_PDB (NiPoint3::SaveBinary, grow rv6 G1+G3)
// sub_140edc070 -- read three consecutive dwords (dst+0,+4,+8) from the stream at ctx+0x2a0 using
// its read callback (stream+0x18: buf, size, &sizeInOut, flag); accumulate the byte counts at stream+8.
void NiPoint3::SaveBinary(NiStream* ctx) {
    SKD_FN(140edc070);
    char* dst = (char*)this;
    NiBinaryStream* stream = ctx->oStr;  // src: GUESS (medium) (oStr is the output stream; layout not in header)
    int sizeInOut = 4;  // src: GUESS (high) (passed by address to read callback)
    int bytesRead = ((ReadFn)stream->_writeFn)(stream, dst, 4, &sizeInOut, 1);  // src: GUESS (medium) (read callback result)
    sizeInOut = 4;
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    stream = ctx->oStr;
    bytesRead = ((ReadFn)stream->_writeFn)(stream, dst + 4, 4, &sizeInOut, 1);
    sizeInOut = 4;
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    stream = ctx->oStr;
    bytesRead = ((ReadFn)stream->_writeFn)(stream, dst + 8, 4, &sizeInOut, 1);
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
}

// sub_140edc130  name: NiPoint3::InitSqrtTable  // src: LE_MAP (?InitSqrtTable@NiPoint3@@KAPAIXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_140edc130: build the 256-entry (0x400 byte) fast inverse-square-root mantissa table used by NiMain's
// math init.  Entry i (0..127) = mantissa bits of sqrt(1.m(i)) for floats in [1,2) with the top 7 mantissa bits = i
// (exponent 0x7f); entry i+128 = same for [2,4) (exponent 0x80).  Each entry is sqrtss(float) bits & 0x7fffff.
// Returns the freshly allocated table.
// static
unsigned* NiPoint3::InitSqrtTable() {
    SKD_FN(140edc130);
    unsigned* table = (unsigned*)crt_NiMalloc(0x400);  // src: GUESS (high) (returned table holds 256 unsigned entries)
    for (unsigned i = 0; i < 0x80; ++i) {
        table[i] = SqrtMant(0x3f800000u | (i << 16));
        table[i + 0x80] = SqrtMant(0x40000000u | (i << 16));
    }
    return table;  // src: GUESS (low)
}

// sub_140f05990  name: NiPoint3::_SDMInit  // src: LE_MAP (?_SDMInit@NiPoint3@@SAXXZ, grow rv6 G1)
// sub_140f05990: calls sub_140edc130, caches its pointer result in DAT_14331d980, returns it.
// static
void* NiPoint3::_SDMInit() {
    SKD_FN(140f05990);
    Opaque_140f05990_cached* cached = (Opaque_140f05990_cached*)NiPoint3_InitSqrtTable();  // src: GUESS (medium)
    NiPoint3_ms_pSqrtTable = cached;
    return cached;  // src: GUESS (low)
}

// sub_140f059b0  name: NiPoint3::_SDMShutdown  // src: LE_MAP (?_SDMShutdown@NiPoint3@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f059b0 -- NiMain shutdown: free the object held in qword_14331d980 (sub_140eaca30) and
// clear the global.
// static
void NiPoint3::_SDMShutdown() {
    SKD_FN(140f059b0);
    crt_NiFree((const char*)NiPoint3_ms_pSqrtTable);
    NiPoint3_ms_pSqrtTable = 0;
}

// sub_140edbd10  name: NiPoint3::IsOk  // src: FO4_PDB (NiPoint3::IsOk, Diaphora partial match (Same rare KOKA hash, ratio 0.949), agrees with candidate rank 1)
// Checks that a 3-float vector has no NaN, infinity, or FLT_MAX component.
// sub_140edbd10: returns true iff a1[0..2] are all finite and not FLT_MAX (NaN-rejecting).
bool NiPoint3::IsOk() {
    SKD_FN(140edbd10);
    float* vec /* src: GUESS (medium) */ = (float*)this;
    bool isValid = false;  // src: GUESS (high)
    if (*vec != FltMax() && !_isnan(*vec)) {
        if (_finite(*vec)) {
            float y = vec[1];  // src: GUESS (medium)
            if (y != FltMax() && !_isnan(y)) {
                if (_finite(vec[1])) {
                    float z = vec[2];  // src: GUESS (medium)
                    if (z != FltMax() && !_isnan(z) && _finite(vec[2]))
                        return true;
                }
            }
        }
    }
    return isValid;  // src: GUESS (low)
}

// sub_140edbe70  name: NiPoint3::GetUnclampedZAngleFromVector  // src: FO4_PDB (NiPoint3::GetUnclampedZAngleFromVector, Diaphora partial match (Local affinity, ratio 0.775), agrees with candidate rank 1)
// sub_140edbe70 -- atan2-style: p = {x, y}; y == 0 -> (x > 0 ? pi/2 : 3pi/2); else a = atanf(x / y); y < 0 -> a + pi; return a.
float NiPoint3::GetUnclampedZAngleFromVector() {
    SKD_FN(140edbe70);
    float* xy /* src: GUESS (high) */ = (float*)this;
    float y = xy[1];  // src: GUESS (medium)
    float angle;  // src: GUESS (medium)
    if (y == 0.0f) {
        if (0.0f < xy[0]) return 1.5707964f;
        angle = 4.712389f;
    } else {
        angle = atanf_a9936(xy[0] / y);  // src: GUESS (low)
        if (y < 0.0f) return angle + 3.1415927f;
    }
    return angle;  // src: GUESS (low)
}

// sub_140edbef0  name: NiPoint3::TransformPoint  // src: FO4_PDB (order: between 140edbe70 and 140edbfb0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 213, here 176)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140edbef0: transform float3 by 4x3 affine matrix (scaled rotation + translation) into a3
void NiPoint3::TransformPoint(float* matrix /* src: GUESS (high) */, float* out /* src: GUESS (high) */) {
    SKD_FN(140edbef0);
    float* point /* src: GUESS (high) */ = (float*)this;
    float scale = matrix[0xC];  // src: GUESS (medium) scalar applied to rotated result
    float y = point[1];  // src: GUESS (medium)
    float z = point[2];  // src: GUESS (medium)
    float x = point[0];  // src: GUESS (medium)
    float rotatedX = (float)((float)((float)(y * matrix[1]) + (float)(x * matrix[0])) + (float)(z * matrix[2]));  // src: GUESS (medium) rotated x
    float rotatedY = (float)((float)((float)(x * matrix[3]) + (float)(y * matrix[4])) + (float)(z * matrix[5]));  // src: GUESS (medium) rotated y
    float rotatedZ = (float)((float)((float)(x * matrix[6]) + (float)(y * matrix[7])) + (float)(z * matrix[8]));  // src: GUESS (medium) rotated z
    float offsetZ = (float)(rotatedZ * scale) + matrix[0xB];  // src: GUESS (medium) translated z
    float offsetY = (float)(rotatedY * scale) + matrix[0xA];  // src: GUESS (medium) translated y
    out[0] = (float)(rotatedX * scale) + matrix[9];
    out[2] = offsetZ;
    out[1] = offsetY;
}
