// name: hkgpConvexHullImpl::buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>  // src: FO4_PDB (hkgpConvexHullImpl::buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>, string sim 0.92)
#include "types/hkError.h"
#include "types/Struct_141100d40.h"
#include "types/Struct_1410f67e0.h"
#include <intrin.h>
// sub_1410f67e0: once (+0x1c4 set afterwards) computes the hull's mass properties.
//   dimension 3 (+0x1b8 == 3): over the triangle list (+0x40; vertices at +0x10/+0x18/+0x20, int coords at
//     +0x20..+0x28, world = coords * (+0x120) + (+0x100)) accumulates signed volume (sub_140aab280), surface,
//     first and second moments relative to the reference point sub_1410f89e0; centre of mass -> +0x160.
//     When +0xd is set, checks the centre against every face plane and (+0x1c6) the stored planes (+0x60/+0x68):
//     a positive distance sets +0x1c5. Then surface/2 -> +0x1b4, volume/6 -> +0x1b0; a volume <= 2^-23 gives an
//     identity rotation and zero inertia (+0x1c5 = 1), otherwise the inertia tensor is shifted to the centre of
//     mass, diagonalised (sub_140aab320, 128 iterations; on failure identity + a "Failed to diagonalize inertia
//     matrix" report) -> rotation +0x130, tensor +0x180, principal inertia +0x170.
//   dimension 2: planar polygon (+0x28 vertex list, +0x30 count, normal +0xf0): area and centroid.
//   else: zero mass properties, identity transform.
// Returns 1 when the properties are still not built (+0x1c4 == 0), else 0.
#include <xmmintrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_VertexPos_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_VertexPos_a0 {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
};
}

namespace {
// Struct_1410f67e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f67e0_self {
    unsigned char _pad_0[0xF0];
    unsigned char flatNormal[0x10];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char offset[0x20];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x10];         // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char principalAxisX[0x10];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char principalAxisY[0x10];         // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char principalAxisZ[0x10];         // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char centerOfMass[0x10];         // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char principalMoments[0x20];         // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inertiaColumnY[0x10];         // 190  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inertiaColumnZ[0x14];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float surfaceArea;                       // 1B4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f67e0_self) == 0x1B8, "Struct_1410f67e0_self layout");
}

extern "C" __m128 DAT_1419ba670;  // (0,0,0,0)
extern "C" __m128 DAT_1419ba4b0;  // (0,0,0,0)
extern "C" __m128 DAT_1419ba4a0;  // (3,3,3,3)
extern "C" __m128 DAT_1419ba490;  // (0.5,0.5,0.5,0.5)
extern "C" __m128 DAT_141829440;  // (1,1,1,1)
extern "C" __m128 DAT_14181aba0;  // (1,0,0,0)
extern "C" __m128 DAT_1419ba810;  // identity quaternion (0,0,0,1)
extern "C" char DAT_14325a850[];  // identity hkTransform (4 x 16 bytes)
extern "C" void* DAT_14325a898;  // hkError instance
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator

extern "C" __m128* hkgpConvexHull_getCentroid(char* self);  // 1410f89e0
extern "C" __m128* hkMatrix3_getDeterminant(__m128* tri, __m128* out);  // 140aab280
extern "C" void hkMatrix3_setCrossSkewSymmetric(__m128* out3, const __m128* v);  // 140aaab20
extern "C" void hkMatrix3_setMul(void* out, void* a, void* b);  // 140aaae50
extern "C" void hkMatrix3_Transpose(void* m);  // 140aaadd0
extern "C" void hkMatrix3_sub(void* self, void* m);  // 140aab170
extern "C" void hkMatrix3f_addMul(__m128* self, const __m128* a2, const __m128* a3);  // 140aab0b0
extern "C" int hkMatrix3_diagonalizeSymmetric(__m128* m, __m128* eigenVectors, __m128* eigenValues, int maxIter, float eps);  // 140aab320
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void* hkOstream_write_char_const(void* self, const char* str);  // 140aaf000
extern "C" void* hkOstream_write_unsigned_int(void* self, int a);  // 140aaf120
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void hkRotation_renormalize(void* m);  // 140aa4160
extern "C" void hkMatrix3f_changeBasis(void* out, void* a);  // 140aab0f0
extern "C" void hkRotation_set(void* out, const void* quat);  // 140aa3f40
extern "C" void* GetHkTransformIdentity();  // 140aaaa40
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0

namespace {
struct HkArrayV4 {
    __m128* data;
    int size;
    int capAndFlags;
};

__forceinline __m128 Splat(__m128 v) { return _mm_shuffle_ps(v, v, 0); }

__forceinline __m128 VertexPos(const char* vtx, __m128 scale, __m128 offset) {
    const __m128 x = _mm_cvtsi32_ss(_mm_setzero_ps(), ((Struct_VertexPos_a0*)vtx)->unk20);
    const __m128 y = _mm_cvtsi32_ss(_mm_setzero_ps(), ((Struct_VertexPos_a0*)vtx)->unk24);
    const __m128 z = _mm_cvtsi32_ss(_mm_setzero_ps(), ((Struct_VertexPos_a0*)vtx)->unk28);
    const __m128 p = _mm_unpacklo_ps(_mm_unpacklo_ps(x, z), _mm_unpacklo_ps(y, _mm_setzero_ps()));
    return _mm_add_ps(_mm_mul_ps(p, scale), offset);
}

// shuf(a,0xd2)*shuf(b,0xc9) - shuf(a,0xc9)*shuf(b,0xd2)
__forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xd2), _mm_shuffle_ps(b, b, 0xc9)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xc9), _mm_shuffle_ps(b, b, 0xd2)));
}

// (y + x) + z
__forceinline float HSum3(__m128 v) {
    const float x = _mm_cvtss_f32(v);
    const float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    const float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa));
    return z + (y + x);
}

__forceinline float PlaneDistance(__m128 plane, __m128 p) {
    const __m128 w = Splat(_mm_shuffle_ps(plane, plane, 0xff));
    const __m128 d = _mm_add_ps(Splat(_mm_set_ss(HSum3(_mm_mul_ps(plane, p)))), w);
    return _mm_cvtss_f32(d);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_1410f67e0(Struct_1410f67e0* self) {
    if (self->hasMassProperties != 0)
        return self->hasMassProperties == 0;

    const int dim = self->dimension;
    self->isMassDegenerate = 0;

    if (dim == 3) {
        const __m128 ref = *hkgpConvexHull_getCentroid((char*)self);
        __m128 sum = kVec4_Zero_copy2;  // first moment
        __m128 diag = kVec4_Zero_copy2;  // second moments xx, yy, zz
        __m128 offd = kVec4_Zero_copy2;  // products yz, xz, xy
        float volume = 0.0f;
        float surface = 0.0f;

        for (char** tri = (char**)self->faceHead; tri; tri = *(char***)tri) {
            const __m128 scale = *(__m128*)((Struct_1410f67e0_self*)self)->scale;
            const __m128 offset = *(__m128*)((Struct_1410f67e0_self*)self)->offset;
            __m128 t[3];
            t[0] = _mm_sub_ps(VertexPos(tri[2], scale, offset), ref);
            t[1] = _mm_sub_ps(VertexPos(tri[3], scale, offset), ref);
            t[2] = _mm_sub_ps(VertexPos(tri[4], scale, offset), ref);
            __m128 volOut[2];
            const float vol = _mm_cvtss_f32(*hkMatrix3_getDeterminant(t, volOut));

            const __m128 a = t[0];
            const __m128 b = t[1];
            const __m128 c = t[2];
            __m128 n = Cross(_mm_sub_ps(c, a), _mm_sub_ps(b, a));
            n = _mm_mul_ps(n, n);
            const float len2 = HSum3(n);
            const float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(len2)));
            surface = surface + len;

            sum = _mm_add_ps(sum, _mm_mul_ps(_mm_add_ps(_mm_add_ps(b, a), c), Splat(_mm_set_ss(vol))));
            volume = volume + vol;

            const float ax = _mm_cvtss_f32(a), ay = _mm_cvtss_f32(_mm_shuffle_ps(a, a, 0x55)),
                        az = _mm_cvtss_f32(_mm_shuffle_ps(a, a, 0xaa));
            const float bx = _mm_cvtss_f32(b), by = _mm_cvtss_f32(_mm_shuffle_ps(b, b, 0x55)),
                        bz = _mm_cvtss_f32(_mm_shuffle_ps(b, b, 0xaa));
            const float cx = _mm_cvtss_f32(c), cy = _mm_cvtss_f32(_mm_shuffle_ps(c, c, 0x55)),
                        cz = _mm_cvtss_f32(_mm_shuffle_ps(c, c, 0xaa));

            float d[4], o[4];
            _mm_storeu_ps(d, diag);
            _mm_storeu_ps(o, offd);
            d[0] = d[0] + (((((ax + cx) * bx + ax * cx) + ax * ax) + bx * bx) + cx * cx) * vol;
            o[0] = o[0] + ((((((((ay * bz + by * cz) + az * cy) + ay * cz) + az * by) + cy * bz) + (az * ay) * 2.0f) + (bz * by) * 2.0f) + (cy * cz) * 2.0f) * vol;
            d[1] = d[1] + (((((cy + ay) * by + cy * ay) + ay * ay) + by * by) + cy * cy) * vol;
            o[1] = o[1] + ((((((((az * bx + bz * cx) + cz * ax) + az * cx) + bz * ax) + cz * bx) + (az * ax) * 2.0f) + (bz * bx) * 2.0f) + (cz * cx) * 2.0f) * vol;
            d[2] = d[2] + (((((az + cz) * bz + az * cz) + az * az) + bz * bz) + cz * cz) * vol;
            o[2] = o[2] + ((((((((cy * bx + by * ax) + ay * cx) + cy * ax) + ay * bx) + by * cx) + (ay * ax) * 2.0f) + (by * bx) * 2.0f) + (cy * cx) * 2.0f) * vol;
            diag = _mm_loadu_ps(d);
            offd = _mm_loadu_ps(o);
        }

        const __m128 com = _mm_add_ps(_mm_mul_ps(Splat(_mm_set_ss(1.0f / (volume * 4.0f))), sum), ref);
        *(__m128*)((Struct_1410f67e0_self*)self)->centerOfMass = com;

        if (self->unk0D != 0) {
            float maxDist = 0.0f;
            char** tri = (char**)self->faceHead;
            if (tri) {
                const __m128 scale = *(__m128*)((Struct_1410f67e0_self*)self)->scale;
                const __m128 offset = *(__m128*)((Struct_1410f67e0_self*)self)->offset;
                do {
                    const __m128 triOrigin = VertexPos(tri[2], scale, offset);
                    const __m128 e2 = _mm_sub_ps(VertexPos(tri[4], scale, offset), triOrigin);
                    const __m128 e1 = _mm_sub_ps(VertexPos(tri[3], scale, offset), triOrigin);
                    __m128 n = Cross(e2, e1);
                    const __m128 len2 = Splat(_mm_set_ss(HSum3(_mm_mul_ps(n, n))));
                    const __m128 t = _mm_sub_ps(kVec4_Zero, len2);
                    if (_mm_movemask_ps(Splat(t)) & 1) {
                        const __m128 r = _mm_rsqrt_ps(len2);
                        const __m128 k = _mm_mul_ps(_mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(len2, r), r)),
                                                    _mm_mul_ps(r, hkQuadRealHalf));
                        n = _mm_mul_ps(n, Splat(k));
                    }
                    float pl[4];
                    _mm_storeu_ps(pl, n);
                    pl[3] = -HSum3(_mm_mul_ps(n, triOrigin));
                    const float dist = PlaneDistance(_mm_loadu_ps(pl), com);
                    if (!(maxDist > dist))
                        maxDist = dist;
                    tri = *(char***)tri;
                } while (tri);
                if (maxDist > 0.0f)
                    self->isMassDegenerate = 1;
            }
            if ((unsigned char)self->hasPlanes != 0) {
                const int count = self->planeCount;
                maxDist = 0.0f;
                if (count > 0) {
                    const __m128* plane = (__m128*)self->planes;
                    for (long long i = count; i; --i, ++plane) {
                        const float dist = PlaneDistance(*plane, com);
                        if (!(maxDist > dist))
                            maxDist = dist;
                    }
                    if (maxDist > 0.0f)
                        self->isMassDegenerate = 1;
                }
            } else if (maxDist > 0.0f) {
                self->isMassDegenerate = 1;
            }
        }

        ((Struct_1410f67e0_self*)self)->surfaceArea = surface * 0.5f;
        const float vol6 = volume * 0.16666667f;
        *(float*)&self->volume = vol6;
        if (vol6 > 1.1920929e-07f) {
            const float inv20 = 1.0f / (volume * 20.0f);
            const float inv10 = 1.0f / (volume * 10.0f);
            __m128 shift = _mm_sub_ps(com, ref);
            const __m128 dg = _mm_mul_ps(diag, Splat(_mm_set_ss(inv10)));
            const __m128 od = _mm_mul_ps(offd, Splat(_mm_set_ss(inv20)));
            const float dx = _mm_cvtss_f32(dg), dy = _mm_cvtss_f32(_mm_shuffle_ps(dg, dg, 0x55)),
                        dz = _mm_cvtss_f32(_mm_shuffle_ps(dg, dg, 0xaa));
            const float ox = -_mm_cvtss_f32(od), oy = -_mm_cvtss_f32(_mm_shuffle_ps(od, od, 0x55)),
                        oz = -_mm_cvtss_f32(_mm_shuffle_ps(od, od, 0xaa));
            __m128 inertia[3];
            inertia[0] = _mm_setr_ps(dz + dy, oz, oy, 0.0f);
            inertia[1] = _mm_setr_ps(oz, dz + dx, ox, 0.0f);
            inertia[2] = _mm_setr_ps(oy, ox, dy + dx, 0.0f);

            __m128 skewShift[3], skewZero[3], shiftSq[3], zeroSq[3];
            hkMatrix3_setCrossSkewSymmetric(skewShift, &shift);
            hkMatrix3_setCrossSkewSymmetric(skewZero, &kVec4_Zero_copy2);
            hkMatrix3_setMul(shiftSq, skewShift, skewShift);
            hkMatrix3_setMul(zeroSq, skewZero, skewZero);
            hkMatrix3_Transpose(zeroSq);
            hkMatrix3_sub(shiftSq, zeroSq);
            __m128 ones = kVec4_1;
            hkMatrix3f_addMul(inertia, &ones, shiftSq);

            __m128 eigenVectors[3];
            __m128 eigenValues;
            if (hkMatrix3_diagonalizeSymmetric(inertia, eigenVectors, &eigenValues, 0x80, 1.1920929e-07f) == 1) {
                self->isMassDegenerate = 1;
                eigenVectors[0] = _mm_setzero_ps();
                eigenVectors[1] = _mm_setzero_ps();
                eigenVectors[2] = _mm_setzero_ps();
                ((float*)eigenVectors)[0] = 1.0f;
                ((float*)eigenVectors)[5] = 1.0f;
                ((float*)eigenVectors)[10] = 1.0f;
                eigenValues = kVec4_1;
                union {
                    void* vtbl;
                    char room[0x20];
                } os;
                char buf[0x200];
                hkErrStream_ctor((void**)&os, buf, 0x200);
                void* s = hkOstream_write_char_const(&os, "Failed to diagonalize inertia matrix (");
                s = hkOstream_write_unsigned_int(s, self->unk1C0);
                hkOstream_write_char_const(s, ")");
                ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0x45465, buf, "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/"
                                                                                     "GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h",
                                                                    0x73d);
                hkOstream_dtor_aeed0((void**)&os);
            }
            (void)eigenValues;
            hkMatrix3_Transpose(eigenVectors);
            hkRotation_renormalize(eigenVectors);
            *(__m128*)&self->inertiaColumnX = inertia[0];
            *(__m128*)((Struct_1410f67e0_self*)self)->inertiaColumnZ = inertia[2];
            *(__m128*)((Struct_1410f67e0_self*)self)->inertiaColumnY = inertia[1];
            hkMatrix3f_changeBasis(inertia, eigenVectors);
            *(__m128*)((Struct_1410f67e0_self*)self)->principalMoments = _mm_setr_ps(((float*)inertia)[0], ((float*)inertia)[5],
                                                                           ((float*)inertia)[10], 0.0f);
            hkMatrix3_Transpose(eigenVectors);
            *(__m128*)((Struct_1410f67e0_self*)self)->principalAxisX = eigenVectors[0];
            *(__m128*)((Struct_1410f67e0_self*)self)->principalAxisZ = eigenVectors[2];
            *(__m128*)((Struct_1410f67e0_self*)self)->principalAxisY = eigenVectors[1];
        } else {
            hkRotation_set(((Struct_1410f67e0_self*)self)->principalAxisX, &kVec4_0_0_0_1_copy3);
            self->isMassDegenerate = 1;
            *(int*)&self->volume = 0;
            *(__m128*)&self->inertiaColumnX = kVec4_Zero_copy2;
            *(__m128*)((Struct_1410f67e0_self*)self)->inertiaColumnY = kVec4_Zero_copy2;
            *(__m128*)((Struct_1410f67e0_self*)self)->inertiaColumnZ = kVec4_Zero_copy2;
            *(__m128*)((Struct_1410f67e0_self*)self)->principalMoments = kVec4_Zero_copy2;
        }
        self->hasMassProperties = 1;
    } else if (dim == 2) {
        const int count = self->vertexCount;
        __m128 centroid = kVec4_Zero_copy2;
        HkArrayV4 pts;
        pts.data = nullptr;
        pts.size = 0;
        pts.capAndFlags = 0x80000000;
        float area = 0.0f;
        if (count > 0)
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &pts, count < 0 ? 0 : count, 0x10);
        pts.size = pts.size + count;
        __m128* dst = pts.data;
        for (Struct_141100d40* v = (Struct_141100d40*)self->vertexHead; v; v = (Struct_141100d40*)v->unk00) {
            const __m128 x = _mm_cvtsi32_ss(_mm_setzero_ps(), v->unk20);
            const __m128 y = _mm_cvtsi32_ss(_mm_setzero_ps(), v->unk24);
            const __m128 z = _mm_cvtsi32_ss(_mm_setzero_ps(), v->unk28);
            const __m128 p = _mm_unpacklo_ps(_mm_unpacklo_ps(x, z), _mm_unpacklo_ps(y, _mm_setzero_ps()));
            *dst++ = _mm_add_ps(_mm_mul_ps(p, *(__m128*)((Struct_1410f67e0_self*)self)->scale), *(__m128*)((Struct_1410f67e0_self*)self)->offset);
        }
        long long n = pts.size - 1;
        if (n > 1) {
            const __m128 normal = *(__m128*)((Struct_1410f67e0_self*)self)->flatNormal;
            const __m128 v0 = pts.data[0];
            const __m128* p = pts.data + 1;
            for (long long k = n - 1; k; --k) {
                const __m128 e1 = _mm_sub_ps(*p, v0);
                ++p;
                const __m128 e2 = _mm_sub_ps(*p, v0);
                const __m128 c = _mm_mul_ps(Cross(e2, e1), normal);
                const float tri = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(HSum3(c)),
                                                           _mm_castsi128_ps(_mm_cvtsi32_si128(0x7fffffff))));
                area = area + tri;
                centroid = _mm_add_ps(centroid, _mm_mul_ps(_mm_add_ps(e2, e1), Splat(_mm_set_ss(tri * 0.33333334f))));
            }
        }
        const float inv = 1.0f / area;
        self->hasMassProperties = 1;
        ((Struct_1410f67e0_self*)self)->surfaceArea = area * 0.5f;
        self->inertiaColumnX = 0x3f800000;
        *(__m128*)((Struct_1410f67e0_self*)self)->principalMoments = kVec4_1_0_0_0;
        const __m128 c = _mm_add_ps(_mm_mul_ps(Splat(_mm_set_ss(inv)), centroid), pts.data[0]);
        pts.size = 0;
        *(__m128*)((Struct_1410f67e0_self*)self)->centerOfMass = c;
        if (pts.capAndFlags >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(pts.data, (pts.capAndFlags & 0x3fffffff) << 4);
        }
    } else {
        self->hasMassProperties = 1;
        self->volume = 0;
        const __m128* m = (const __m128*)GetHkTransformIdentity();
        *(__m128*)&self->inertiaColumnX = m[0];
        *(__m128*)((Struct_1410f67e0_self*)self)->inertiaColumnY = m[1];
        *(__m128*)((Struct_1410f67e0_self*)self)->inertiaColumnZ = m[2];
        *(__m128*)((Struct_1410f67e0_self*)self)->principalMoments = kVec4_Zero_copy2;
        *(__m128*)((Struct_1410f67e0_self*)self)->principalAxisX = ((const __m128*)hkTransformIdentity)[0];
        *(__m128*)((Struct_1410f67e0_self*)self)->principalAxisY = ((const __m128*)hkTransformIdentity)[1];
        *(__m128*)((Struct_1410f67e0_self*)self)->principalAxisZ = ((const __m128*)hkTransformIdentity)[2];
        *(__m128*)((Struct_1410f67e0_self*)self)->centerOfMass = ((const __m128*)hkTransformIdentity)[3];
    }

    return self->hasMassProperties == 0;
}
