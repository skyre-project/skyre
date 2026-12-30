// NiBound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBound.h
#include "types/NiBound.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_140ff4150.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "field_vcall_fixed_strings_ref.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" float DAT_141b5be14;
extern "C" float DAT_1420cf074;
struct NiPoint3;
extern "C" void NiPoint3_Unitize(NiPoint3*);
// 1402b6540
namespace {
struct Vec3 {
    float x, y, z;
};
}
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
namespace {
// Struct_140efede0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140efede0_src {
    unsigned char _pad_0[0x8];
    void* bounds;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x2];
    unsigned short count;  // 12  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140efede0_src) == 0x18, "Struct_140efede0_src layout");
}

// sub_140efeca0  name: NiBound::Merge  // src: FO4_PDB (NiBound::Merge, grow rv6 G1)
// sphere merge: grow bounding sphere dstSphere to enclose sphere srcSphere (float[4] x,y,z,r)
__int64 NiBound::Merge(float* srcSphere /* src: GUESS (medium) */) {
    SKD_FN(140efeca0);
    __int64 result;
    float dstRadius = this->radius;  // src: GUESS (medium)
    float srcX = *srcSphere;  // src: GUESS (medium)
    float dx = *((float*)this) - *srcSphere;  // src: GUESS (medium)
    float dy = this->center.y - srcSphere[1];  // src: GUESS (medium)
    float dz = this->center.z - srcSphere[2];  // src: GUESS (medium)
    float distSq = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (medium)
    float srcRadius = srcSphere[3];  // src: GUESS (medium)
    float radiusDiff = srcRadius - dstRadius;  // src: GUESS (medium)
    float radiusDiffSq = radiusDiff * radiusDiff;  // src: GUESS (medium)
    if (radiusDiff < 0.0f) {
        // src sphere is smaller: keep dst unless src pokes outside it
        if (radiusDiffSq >= distSq)
            return result;
    } else if (radiusDiffSq >= distSq) {
        // dst is contained in src: copy src wholesale
        ((float*)this)[0] = srcX;
        *(unsigned int*)((float*)this + 1) = *(unsigned int*)&((NiBound*)srcSphere)->center.y;
        result = *(unsigned int*)&((NiBound*)srcSphere)->center.z;
        *(unsigned int*)((float*)this + 2) = result;
        this->radius = srcSphere[3];
        return result;
    }
    float scale = kFloat_0p5_copy3;  // src: GUESS (low)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
    if (dist > NiBound_ms_fTolerance) {
        float t = (dist - radiusDiff) * (scale / dist);  // src: GUESS (low)
        ((float*)this)[0] = t * dx + srcX;
        this->center.y = t * dy + srcSphere[1];
        this->center.z = t * dz + srcSphere[2];
    }
    float newRadius = ((srcSphere[3] + dist) + dstRadius) * scale;  // src: GUESS (medium)
    this->radius = newRadius;
    return result;
}

// sub_140efcf20  name: NiBound::Update  // src: FO4_PDB (?Update@NiBound@@QEAAXAEBV1@AEBVNiTransform@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 10.9)
// sub_140efcf20: out[0..3] = scaled affine transform of in vec4 (a2) by matrix a3, w = a2[3]*a3[12]
void NiBound::Update(float* in /* src: GUESS (medium) */, float* matrix /* src: GUESS (medium) */) {
    SKD_FN(140efcf20);
    float* out /* src: GUESS (medium) */ = (float*)this;
    float scale = matrix[12];  // src: GUESS (medium)
    float x = ((in[1] * matrix[1] + in[0] * matrix[0]) + in[2] * matrix[2]) * scale;  // src: GUESS (medium)
    float z = ((in[0] * matrix[6] + in[1] * matrix[7]) + in[2] * matrix[8]) * scale;  // src: GUESS (medium)
    float y = ((in[0] * matrix[3] + in[1] * matrix[4]) + in[2] * matrix[5]) * scale;  // src: GUESS (medium)
    out[0] = x;
    out[2] = z;
    out[1] = y;
    out[0] = x + matrix[9];
    out[1] = y + matrix[10];
    out[2] = z + matrix[11];
    out[3] = in[3] * scale;
}

// sub_140efee60  name: NiBound::TestIntersect  // src: FO4_PDB (order: between 140efeca0 and 140eff4a0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 344, here 334)
// sub_140efee60: bool segment-pair proximity test (quadratic discriminant check), 5 args (float, float*, float*, float*, float*).
// static
bool NiBound::TestIntersect(float tMax /* src: GUESS (low) */, float* posA /* src: GUESS (medium) */, float* velA /* src: GUESS (medium) */, float* posB /* src: GUESS (medium) */, float* velB /* src: GUESS (medium) */) {
    SKD_FN(140efee60);
    float posDy = posB[1] - posA[1];  // src: GUESS (medium)
    float posDx = posB[0] - posA[0];  // src: GUESS (medium)
    float posDz = posB[2] - posA[2];  // src: GUESS (medium)
    float velDx = velB[0] - velA[0];  // src: GUESS (medium)
    float velDy = velB[1] - velA[1];  // src: GUESS (medium)
    float velDz = velB[2] - velA[2];  // src: GUESS (medium)
    float radiusSumSq = (posA[3] + posB[3]) * (posA[3] + posB[3]);  // src: GUESS (medium)
    float velSq = ((velDy * velDy) + (velDx * velDx)) + (velDz * velDz);  // src: GUESS (medium)
    float posSq = ((posDy * posDy) + (posDx * posDx)) + (posDz * posDz);  // src: GUESS (medium)
    if (velSq > 0.0f) {
        float dot = ((posDy * velDy) + (posDx * velDx)) + (posDz * velDz);  // src: GUESS (medium)
        if (dot <= 0.0f) {
            // Closest approach lies inside the time window: check the clamped case first.
            if ((-(velSq * tMax)) > dot) {
                bool missed = radiusSumSq < ((((dot + dot) + (velSq * tMax)) * tMax) + posSq);  // src: GUESS (low)
                return !missed;
            }
            radiusSumSq = radiusSumSq * velSq;
            posSq = (posSq * velSq) - (dot * dot);
        }
    }
    bool missed = radiusSumSq < posSq;  // src: GUESS (low)
    return !missed;
}

// sub_140efefc0  name: NiBound::FindIntersect  // src: FO4_PDB (order: between 140efeca0 and 140eff4a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 948, here 1236)
// sub_140efefc0: moving sphere-sphere intersection test
// static
bool NiBound::FindIntersect(float dt, const float* sphereA, void* velA__p, const float* sphereB, void* velB__p, float* outTime, void* outPoint__p, bool calcNormals, void* outNormalA__p, void* outNormalB__p) {
    SKD_FN(140efefc0);
    const Vec3* velA = (const Vec3*)velA__p;
    const Vec3* velB = (const Vec3*)velB__p;
    Vec3* outPoint = (Vec3*)outPoint__p;
    Vec3* outNormalA = (Vec3*)outNormalA__p;
    Vec3* outNormalB = (Vec3*)outNormalB__p;
    float dx = sphereB[0] - sphereA[0];
    float dvx = velB->x - velA->x;
    float dvy = velB->y - velA->y;
    float dvz = velB->z - velA->z;
    float dy = sphereB[1] - sphereA[1];
    float dz = sphereB[2] - sphereA[2];
    float rSum = sphereB[3] + sphereA[3];

    float dvLenSq = dvy * dvy + dvx * dvx + dvz * dvz;
    float rSumSq = rSum * rSum;
    float dLenSq = dy * dy + dx * dx + dz * dz;

    if (dvLenSq > 0.0f) {
        float dot = dy * dvy + dx * dvx + dz * dvz;
        if (dot <= 0.0f) {
            float a = dvLenSq * dt;
            if (-a <= dot || (dot + dot + a) * dt + dLenSq <= rSumSq) {
                float c = dLenSq - rSumSq;
                float disc = dot * dot - c * dvLenSq;
                if (disc < 0.0f) {
                    return false;
                }
                if (c <= 0.0f) {
                    *outTime = 0.0f;
                    outPoint->x = sphereB[0];
                    outPoint->y = sphereB[1];
                    outPoint->z = sphereB[2];
                    outPoint->x += sphereA[0];
                    outPoint->y += sphereA[1];
                    outPoint->z += sphereA[2];
                    outPoint->x *= 0.5f;
                    outPoint->y *= 0.5f;
                    outPoint->z *= 0.5f;
                    if (calcNormals) {
                        outNormalA->x = dx;
                        outNormalA->y = dy;
                        outNormalA->z = dz;
                        NiPoint3_Unitize((NiPoint3*)outNormalA);
                        outNormalB->x = outNormalA->x;
                        outNormalB->y = outNormalA->y;
                        outNormalB->z = outNormalA->z;
                        outNormalB->x = -outNormalB->x;
                        outNormalB->y = -outNormalB->y;
                        outNormalB->z = -outNormalB->z;
                    }
                    return true;
                }

                float s = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(disc)));
                float t = -((s + dot) / dvLenSq);
                *outTime = t;
                float hitT = 0.0f;
                if (t < 0.0f) {
                    *outTime = 0.0f;
                } else if (t > dt) {
                    *outTime = dt;
                    hitT = dt;
                } else {
                    hitT = t;
                }

                float relX = dvx * hitT + dx;
                float relY = dvy * hitT + dy;
                float relZ = dvz * hitT + dz;
                outPoint->x = relX;
                outPoint->y = relY;
                outPoint->z = relZ;

                float rRatio = sphereA[3] / rSum;
                outPoint->x = velA->x * hitT + outPoint->x * rRatio;
                outPoint->y = velA->y * hitT + outPoint->y * rRatio;
                outPoint->z = velA->z * hitT + outPoint->z * rRatio;
                outPoint->x += sphereA[0];
                outPoint->y += sphereA[1];
                outPoint->z += sphereA[2];

                if (calcNormals) {
                    outNormalA->x = relX;
                    outNormalA->y = relY;
                    outNormalA->z = relZ;
                    NiPoint3_Unitize((NiPoint3*)outNormalA);
                    outNormalB->x = outNormalA->x;
                    outNormalB->y = outNormalA->y;
                    outNormalB->z = outNormalA->z;
                    outNormalB->x = -outNormalB->x;
                    outNormalB->y = -outNormalB->y;
                    outNormalB->z = -outNormalB->z;
                }
                return true;
            }
            return false;
        }
    }

    if (dLenSq <= rSumSq) {
        *outTime = 0.0f;
        outPoint->x = sphereB[0];
        outPoint->y = sphereB[1];
        outPoint->z = sphereB[2];
        outPoint->x += sphereA[0];
        outPoint->y += sphereA[1];
        outPoint->z += sphereA[2];
        outPoint->x *= 0.5f;
        outPoint->y *= 0.5f;
        outPoint->z *= 0.5f;
        if (calcNormals) {
            outNormalA->x = dx;
            outNormalA->y = dy;
            outNormalA->z = dz;
            NiPoint3_Unitize((NiPoint3*)outNormalA);
            outNormalB->x = outNormalA->x;
            outNormalB->y = outNormalA->y;
            outNormalB->z = outNormalA->z;
            outNormalB->x = -outNormalB->x;
            outNormalB->y = -outNormalB->y;
            outNormalB->z = -outNormalB->z;
        }
        return true;
    }

    return false;
}

// sub_140eff4a0  name: NiBound::LoadBinary  // src: FO4_PDB (NiBound::LoadBinary, grow rv6 G1)
int NiBound::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140eff4a0);
    Struct_140ff4150* dst /* src: GUESS (medium) */ = (Struct_140ff4150*)this;
    ReadNiPoint3(dst, kStream);
    NiBinaryStream* stream = kStream->iStr;  // src: GUESS (medium) iStr is the input stream
    int size = 4;  // src: GUESS (medium) in/out size passed by pointer to the read call
    // Read into dst+0xC through the stream's read slot (+0x10); accumulate the byte count at stream+8.
    int bytesRead = ((int (*)(char*, char*, unsigned int, int*, int))stream->_readFn)((char*)stream, (char*)&dst->unk0C, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

// sub_140eff500  name: NiBound::SaveBinary  // src: FO4_PDB (NiBound::SaveBinary, grow rv6 G1)
int NiBound::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140eff500);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    NiPoint3_SaveBinary(dst, kStream);
    // The write goes through the function pointer stored at _writeFn (+0x18), not through the vtable.
    NiBinaryStream* outStream = kStream->oStr;  // src: GUESS (low)
    int elemSize = 4;  // src: GUESS (low)
    int written = ((int (*)(void*, void*, int, int*, int))outStream->_writeFn)(outStream, dst + 0xC, 4, &elemSize, 1);  // src: GUESS (low)
    *(int*)&outStream->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}

// sub_140efe640  name: NiBound::ComputeFromData  // src: LE_MAP (?ComputeFromData@NiBound@@QAEXHPBVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 8.5 above the next one)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140efe640 -- bounding sphere of n 3-float points: center = (min+max)/2 per axis, radius = sqrt(max squared distance to the
// center); empty input yields {DAT_14331c458, DAT_14331c45c, DAT_14331c460, 0}. (Retail's loops are compiler-vectorized.)
void NiBound::ComputeFromData(int n /* src: GUESS (high) */, float* p /* src: GUESS (high) */) {
    SKD_FN(140efe640);
    float* out /* src: GUESS (high) */ = (float*)this;
    if (n <= 0) {
        out[0] = NiPoint3_ZERO;
        out[1] = g_HighProcessData_ctor_float;
        out[2] = g_HighProcessData_ctor_float_2;
        out[3] = 0.0f;
        return;
    }
    float minx = p[0];  // src: GUESS (medium) per-axis minimum
    float maxx = p[0];  // src: GUESS (medium) per-axis maximum
    float miny = p[1];  // src: GUESS (medium) per-axis minimum
    float maxy = p[1];  // src: GUESS (medium) per-axis maximum
    float minz = p[2];  // src: GUESS (medium) per-axis minimum
    float maxz = p[2];  // src: GUESS (medium) per-axis maximum
    for (int i = 1; i < n; i++) {  // src: GUESS (high) point index
        float x = p[i * 3];  // src: GUESS (medium) point x
        float y = p[i * 3 + 1];  // src: GUESS (medium) point y
        float z = p[i * 3 + 2];  // src: GUESS (medium) point z
        if (x <= minx) minx = x;
        if (maxx <= x) maxx = x;
        if (y <= miny) miny = y;
        if (maxy <= y) maxy = y;
        if (z <= minz) minz = z;
        if (maxz <= z) maxz = z;
    }
    float cy = (miny + maxy) * 0.5f;  // src: GUESS (medium) bounds center y
    float cz = (minz + maxz) * 0.5f;  // src: GUESS (medium) bounds center z
    float cx = (minx + maxx) * 0.5f;  // src: GUESS (medium) bounds center x
    out[1] = cy;
    out[2] = cz;
    out[0] = cx;
    float m = 0.0f;  // src: GUESS (medium) max squared distance so far
    for (int i = 0; i < n; i++) {  // src: GUESS (high) point index
        float dx = p[i * 3] - cx;  // src: GUESS (medium) offset from center x
        float dy = p[i * 3 + 1] - cy;  // src: GUESS (medium) offset from center y
        float dz = p[i * 3 + 2] - cz;  // src: GUESS (medium) offset from center z
        float distSquared = dy * dy + dx * dx + dz * dz;  // src: GUESS (medium) squared distance
        if (distSquared <= m) distSquared = m;
        m = distSquared;
    }
    out[3] = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(m)));
}

// sub_140efede0  name: NiBound::ComputeMinimalBound  // src: FO4_PDB (order: between 140efeca0 and 140eff4a0; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 109, here 109)
__int64 NiBound::ComputeMinimalBound(void* src__p) {
    SKD_FN(140efede0);
    clib::NiBound* dst__p /* src: GUESS (medium) */ = (clib::NiBound*)this;
    Struct_140efede0_src* src /* src: GUESS (medium) */ = (Struct_140efede0_src*)src__p;
    NiBound* dst = (NiBound*)dst__p;
    unsigned int index = 1;  // src: GUESS (medium)
    unsigned int* srcData = *(unsigned int**)src->bounds;  // src: GUESS (medium)
    *(unsigned int*)dst = srcData[0];
    *(unsigned int*)&dst->center.y = srcData[1];
    *(unsigned int*)&dst->center.z = srcData[2];
    s64 count = srcData[3];  // src: GUESS (low) [retyped count -> s64: GUESS (confidence: low), read off the code]
    *(unsigned int*)&dst->radius = count;
    // Copy the first header, then call the helper for each remaining entry.
    if (src->count > 1u) {
        do {
            dst->Merge((float*)((void**)src->bounds)[(size_t)index]);
            count = src->count;
            ++index;
        } while (index < (unsigned int)count);
    }
    return count;  // src: GUESS (low)
}
