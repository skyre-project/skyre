// name: NiParticles::BuildBillboardQuads  // src: GUESS (confidence: medium) (builds camera-facing quads per particle from node rotation, sorts by view direction, writes 0x14-byt)
// sub_141016b90 -- builds the camera-facing particle quads (4 vertices x 0x14 bytes per particle) for
// `count` particles of the particle node a2 into the vertex buffer a3, back-to-front: a sort helper
// (sub_140f147a0 / sub_140f14890) orders the particles by distance along the view vector DAT_1420cffa0.
// The billboard axes U/R are the node rotation (+0x7c 3x3) applied to the two basis vectors at
// DAT_1420cff80 / DAT_1420cff90; N = U x R. Per particle: world position (rotation, +0xa0 translation,
// +0xac scale), alpha = sub_140f05650 fade * colour alpha, colour packed ABGR, texture index as float.
// With rotations (data +0x50) the quad is rotated by the particle angle (sub_1415a8050 = sin/cos pair);
// without, velocity-aligned (+0x88) and/or velocity-stretched (+0x89) particles rebuild the axes.
#include "types/NiParticlesData.h"
#include "types/NiParticles.h"
#include <emmintrin.h>
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/Struct_NiParticlesData_color_el.h"

namespace {
// Struct_NiParticlesData_radii_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NiParticlesData_radii_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_NiParticlesData_sizes_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NiParticlesData_sizes_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_NiParticlesData_rotationAngles_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiParticlesData_rotationAngles_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_NiParticlesData_positions_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NiParticlesData_positions_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_141016b90_vel_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141016b90_vel_el {
    unsigned char velocity[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141016b90_emit_o: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141016b90_emit_o {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_141016b90_emit_o) == 0x14, "Struct_141016b90_emit_o layout");
}

namespace {
// Struct_141016b90_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141016b90_node {
    unsigned char _pad_0[0x80];
    unsigned char rotateXY[0x4];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotateXZ[0x4];           // 84  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotateYX[0x4];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotateYY[0x4];           // 8C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotateYZ[0x4];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotateZX[0x4];           // 94  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotateZY[0x4];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotateZZ[0x4];           // 9C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char worldX[0x4];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char worldY[0x4];           // A4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char worldZ[0x4];           // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char worldScale[0x4];           // AC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141016b90_node) == 0xB0, "Struct_141016b90_node layout");
}

namespace {
// Struct_141016b90_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141016b90_d {
    unsigned char _pad_0[0x89];
    char isStretchedBySpeed;  // 89  src: GUESS (medium)
    unsigned char _pad_8A[0x6];
    char* velocities;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_141016b90_d) == 0x98, "Struct_141016b90_d layout");
}

extern "C" char DAT_1420cff80[];
extern "C" char DAT_1420cff84[];
extern "C" char DAT_1420cff88[];
extern "C" char DAT_1420cff90[];
extern "C" char DAT_1420cff94[];
extern "C" char DAT_1420cff98[];
extern "C" char DAT_1420cff5c[];
extern "C" char DAT_1420cff60[];
extern "C" char DAT_1420cff64[];
extern "C" char DAT_1420cffa0[];
extern "C" char DAT_1420ceed0[];
extern "C" char DAT_141b54ae0[];
extern "C" char DAT_141b54630[];
extern "C" char DAT_141b54730[];
extern "C" char DAT_141b5c730[];
extern "C" char DAT_141b5bf6c[];
extern "C" char DAT_1417ed69c[];
extern "C" char DAT_141b5be28[];

extern "C" void* NiParticlesData_SortData_ctor(void* sorter, unsigned count, const float* dir);  // 140f147a0
extern "C" void NiParticlesData_SortData_Sort(void* sorter, unsigned count, char* positions);  // 140f14890
extern "C" float NiParticles_ComputeParticleDistanceFadeSettings(char* node, const float* fade, const float* pos);  // 140f05650
extern "C" __m128 sincosf_a8050(float x, float x2);  // 1415a8050
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0

namespace {

struct ScrapArr {  // 0x20: allocator, data, capacity, size
    void* alloc;
    void* data;
    unsigned long long cap;
    int size;
    int pad;
    ~ScrapArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct Sorter {  // sub_140f147a0 object: header + index array + key array
    char hdr[0x10];
    ScrapArr order;
    ScrapArr keys;
};

__forceinline float F(const char* p) { return *(const float*)p; }
__forceinline __m128 L(const char* p) { return _mm_loadu_ps((const float*)p); }

__forceinline __m128 cross(__m128 a, __m128 b) {  // retail lane order: (shuf(a,d2)*shuf(b,c9) - ...) & mask
    __m128 b1 = _mm_shuffle_ps(b, b, 0xc9);
    __m128 a0 = _mm_shuffle_ps(a, a, 0xd2);
    __m128 r = _mm_mul_ps(a0, b1);
    a0 = _mm_shuffle_ps(a0, a0, 0xd2);
    b1 = _mm_shuffle_ps(b1, b1, 0xc9);
    b1 = _mm_mul_ps(b1, a0);
    r = _mm_sub_ps(r, b1);
    return _mm_and_ps(r, L(kMask_FFF0_copy4));
}

__forceinline float dot3a(__m128 v) {  // (v0 + v1) + v2
    __m128 t = _mm_shuffle_ps(v, v, 0x99);
    v = _mm_add_ss(v, t);
    t = _mm_shuffle_ps(t, t, 0x55);
    return _mm_cvtss_f32(_mm_add_ss(v, t));
}

__forceinline unsigned packColor(const float* c, float alpha, float k) {
    unsigned r = (unsigned char)(long long)(c[0] * k);
    unsigned g = (unsigned char)(long long)(c[1] * k);
    unsigned b = (unsigned char)(long long)(c[2] * k);
    unsigned a = (unsigned)(long long)(alpha * k);
    return ((((a << 8) | b) << 8 | g) << 8) | r;
}

__forceinline void emit(float* o, __m128 v, float tex, unsigned color) {
    o[0] = _mm_cvtss_f32(v);
    o[1] = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    o[2] = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa));
    o[3] = tex;
    ((Struct_141016b90_emit_o*)o)->unk10 = color;
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141016b90(unsigned count, NiParticles* node, char* out) {
    NiParticlesData* d = node->particleData;  // NiParticlesData base; fields read at fixed offsets below
    float m80 = F((char*)((Struct_141016b90_node*)node)->rotateXY), m84 = F((char*)((Struct_141016b90_node*)node)->rotateXZ), m88 = F((char*)((Struct_141016b90_node*)node)->rotateYX), m8c = F((char*)((Struct_141016b90_node*)node)->rotateYY);
    float m90 = F((char*)((Struct_141016b90_node*)node)->rotateYZ), m98 = F((char*)((Struct_141016b90_node*)node)->rotateZY), m9c = F((char*)((Struct_141016b90_node*)node)->rotateZZ);
    float c84 = F(g_NiParticles_BuildBillboardQuads_float_2), c80 = F(g_NiParticles_BuildBillboardQuads_float), c88 = F(g_NiParticles_BuildBillboardQuads_float_3);
    float uAxisZ = m84 * c80 + c84 * m90 + m9c * c88;
    float uAxisY = m80 * c80 + c84 * m8c + m98 * c88;
    float uAxisX = F((char*)&node->world) * c80 + c84 * m88 + F((char*)node + offsetof(NiParticles, world.rotate.entry[2])) * c88;
    float c94 = F(g_NiParticles_BuildBillboardQuads_float_5), c90 = F(g_NiParticles_BuildBillboardQuads_float_4), c98 = F(g_NiParticles_BuildBillboardQuads_float_6);
    float rAxisZ = c94 * m90 + c90 * m84 + c98 * m9c;
    float rAxisY = c94 * m8c + c90 * m80 + c98 * m98;
    float rAxisX = c94 * m88 + c90 * F((char*)&node->world) + c98 * F((char*)node + offsetof(NiParticles, world.rotate.entry[2]));
    __m128 z = _mm_setzero_ps();
    __m128 U = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(uAxisX), _mm_set_ss(uAxisZ)), _mm_unpacklo_ps(_mm_set_ss(uAxisY), z));
    __m128 R = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(rAxisX), _mm_set_ss(rAxisZ)), _mm_unpacklo_ps(_mm_set_ss(rAxisY), z));
    alignas(16) __m128 N = cross(U, R);
    float size = F((char*)&d->aspectRatio);
    float fade[3];
    fade[0] = F(g_BSGraphics_UpdateCameraState_float);
    fade[1] = F(g_BSGraphics_UpdateCameraState_float_2);
    fade[2] = F(g_BSGraphics_UpdateCameraState_float_3);
    char* pos = (char*)d->positions;
    char* rot = (char*)d->rotationAngles;
    char* cols = (char*)d->color;
    char* sizes = (char*)d->radii;
    char* scales = (char*)d->sizes;
    unsigned char* texIdx = (unsigned char*)d->textureIndices;
    float camX = F((char*)&node->modelBound);
    float camY = F((char*)&node->modelBound.center.y);
    float camZ = F((char*)&node->modelBound.center.z);
    float dir[3];
    *(unsigned long long*)dir = 0;
    dir[2] = 0;
    __m128 vd = L(g_NiParticles_BuildBillboardQuads_vector);
    dir[0] = _mm_cvtss_f32(vd);
    dir[1] = _mm_cvtss_f32(_mm_shuffle_ps(vd, vd, 0x55));
    dir[2] = _mm_cvtss_f32(_mm_shuffle_ps(vd, vd, 0xaa));
    Sorter s;
    NiParticlesData_SortData_ctor(&s, count, dir);
    NiParticlesData_SortData_Sort(&s, count, pos);
    if (rot) {
        float colorScale = F(kFloat_255);
        float minA = F(kFloat_0p05);
        __m128 sign = _mm_set_ss(F(kMask_AllS_copy3));
        for (unsigned long long n = 0; n < count; ++n) {
            unsigned idx = ((unsigned short*)s.order.data)[n];
            const float* c = cols ? (const float*)&((Struct_NiParticlesData_color_el*)cols)[(unsigned long long)idx] : (const float*)NiColorA_WHITE;
            float sz = F((char*)ARRAY_ELEMENT(Struct_NiParticlesData_radii_el, sizes, idx));
            float sc = F((char*)ARRAY_ELEMENT(Struct_NiParticlesData_sizes_el, scales, idx));
            float ang = F((char*)ARRAY_ELEMENT(Struct_NiParticlesData_rotationAngles_el, rot, idx));
            unsigned tex = texIdx ? texIdx[idx] : 0;
            const float* p = (const float*)ARRAY_ELEMENT(Struct_NiParticlesData_positions_el, pos, idx);
            float py = p[1], px = p[0], pz = p[2];
            float wz = py * F((char*)&node->world.rotate.entry[2][1]) + px * F((char*)&node->world.rotate.entry[2][0]) + pz * F((char*)((Struct_141016b90_node*)node)->rotateZZ);
            float wy = py * F((char*)((Struct_141016b90_node*)node)->rotateYY) + px * F((char*)((Struct_141016b90_node*)node)->rotateYX) + pz * F((char*)((Struct_141016b90_node*)node)->rotateYZ);
            float k = F((char*)((Struct_141016b90_node*)node)->worldScale);
            float w[3];
            w[0] = (py * F((char*)((Struct_141016b90_node*)node)->rotateXY) + px * F((char*)&node->world) + pz * F((char*)((Struct_141016b90_node*)node)->rotateXZ)) * k + F((char*)((Struct_141016b90_node*)node)->worldX);
            w[1] = k * wy + F((char*)((Struct_141016b90_node*)node)->worldY);
            w[2] = k * wz + F((char*)((Struct_141016b90_node*)node)->worldZ);
            float alpha = NiParticles_ComputeParticleDistanceFadeSettings((char*)node, fade, w) * c[3];
            unsigned color = packColor(c, alpha, colorScale);
            if (!(alpha > minA)) sz = 0.0f;
            float h = sc * sz;
            __m128 cs = sincosf_a8050(ang, ang);
            __m128 cosineLane = _mm_shuffle_ps(cs, cs, 1);
            float a = (_mm_cvtss_f32(cosineLane) + _mm_cvtss_f32(cs)) * h;
            __m128 b = _mm_set_ss((_mm_cvtss_f32(cosineLane) - _mm_cvtss_f32(cs)) * h);
            __m128 va = _mm_shuffle_ps(_mm_set_ss(a), _mm_set_ss(a), 0);
            __m128 offsetA = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 0), U), _mm_mul_ps(va, R));
            __m128 nb = _mm_xor_ps(b, sign);
            __m128 offsetB = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(nb, nb, 0), R), _mm_mul_ps(va, U));
            __m128 P = _mm_movelh_ps(_mm_unpacklo_ps(_mm_set_ss(p[0] - camX), _mm_set_ss(p[1] - camY)),
                                     _mm_set_ss(p[2] - camZ));
            float t = (float)(long long)tex;
            float* o = (float*)out;
            emit(o, _mm_sub_ps(P, offsetA), t, color);
            emit(o + 5, _mm_sub_ps(P, offsetB), t, color);
            emit(o + 10, _mm_add_ps(P, offsetA), t, color);
            emit(o + 15, _mm_add_ps(P, offsetB), t, color);
            out += 0x50;
        }
    } else {
        __m128 B = _mm_sub_ps(U, R);
        __m128 A = _mm_add_ps(R, U);
        char* vel = ((Struct_141016b90_d*)d)->velocities;
        float colorScale = F(kFloat_255);
        for (unsigned long long n = 0; n < count; ++n) {
            unsigned idx = ((unsigned short*)s.order.data)[n];
            const float* c = cols ? (const float*)&((Struct_NiParticlesData_color_el*)cols)[(unsigned long long)idx] : (const float*)NiColorA_WHITE;
            float sz = F((char*)ARRAY_ELEMENT(Struct_NiParticlesData_radii_el, sizes, idx));
            float sc = F((char*)ARRAY_ELEMENT(Struct_NiParticlesData_sizes_el, scales, idx));
            unsigned tex = texIdx ? texIdx[idx] : 0;
            const float* p = (const float*)ARRAY_ELEMENT(Struct_NiParticlesData_positions_el, pos, idx);
            float py = p[1], px = p[0], pz = p[2];
            float wz = px * F((char*)((Struct_141016b90_node*)node)->rotateZX) + py * F((char*)((Struct_141016b90_node*)node)->rotateZY) + pz * F((char*)((Struct_141016b90_node*)node)->rotateZZ);
            float wy = py * F((char*)((Struct_141016b90_node*)node)->rotateYY) + px * F((char*)((Struct_141016b90_node*)node)->rotateYX) + pz * F((char*)((Struct_141016b90_node*)node)->rotateYZ);
            float k = F((char*)((Struct_141016b90_node*)node)->worldScale);
            float w[3];
            w[0] = (px * F((char*)&node->world) + py * F((char*)((Struct_141016b90_node*)node)->rotateXY) + pz * F((char*)((Struct_141016b90_node*)node)->rotateXZ)) * k + F((char*)((Struct_141016b90_node*)node)->worldX);
            w[1] = k * wy + F((char*)((Struct_141016b90_node*)node)->worldY);
            w[2] = k * wz + F((char*)((Struct_141016b90_node*)node)->worldZ);
            float alpha = NiParticles_ComputeParticleDistanceFadeSettings((char*)node, fade, w) * c[3];
            unsigned color = packColor(c, alpha, colorScale);
            char stretch = ((Struct_141016b90_d*)d)->isStretchedBySpeed;
            const float* v = (const float*)ARRAY_ELEMENT(Struct_141016b90_vel_el, vel, (unsigned long long)idx);
            if (stretch) {
                __m128 V = _mm_movelh_ps(_mm_castpd_ps(_mm_load_sd((const double*)v)), _mm_set_ss(v[2]));
                float dotRight = dot3a(_mm_mul_ps(V, R));
                float dotUp = dot3a(_mm_mul_ps(V, U));
                __m128 t = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(dotUp), _mm_set_ss(dotUp), 0), U),
                                      _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(dotRight), _mm_set_ss(dotRight), 0), R));
                t = _mm_mul_ps(t, t);
                __m128 q = _mm_shuffle_ps(t, t, 0x66);
                t = _mm_add_ss(t, q);
                q = _mm_shuffle_ps(q, q, 0x55);
                t = _mm_add_ss(t, q);
                float len = _mm_cvtss_f32(_mm_sqrt_ps(_mm_shuffle_ps(t, t, 0)));
                float hi = F((char*)&d->speedToAspectSpeed2);
                float lo = F((char*)&d->speedToAspectAspect1);
                float x = hi;
                if (!(len > hi)) x = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(len), _mm_set_ss(lo)));
                size = ((x - lo) / (hi - lo)) * (F((char*)&d->speedToAspectAspect2) - F((char*)&d->aspectRatio)) + F((char*)&d->aspectRatio);
            }
            char align = *(char*)&d->velocityAlignStretchFlags;
            if (align) {
                __m128 V = _mm_movelh_ps(_mm_castpd_ps(_mm_load_sd((const double*)v)), _mm_set_ss(v[2]));
                float dotRight = dot3a(_mm_mul_ps(V, R));
                __m128 rightScaled = _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(dotRight), _mm_set_ss(dotRight), 0), R);
                float dotUp = dot3a(_mm_mul_ps(V, U));
                __m128 u = _mm_add_ps(_mm_mul_ps(U, _mm_shuffle_ps(_mm_set_ss(dotUp), _mm_set_ss(dotUp), 0)), rightScaled);
                __m128 sq = _mm_mul_ps(u, u);
                sq = _mm_shuffle_ps(_mm_set_ss(dot3a(sq)), _mm_set_ss(dot3a(sq)), 0);
                __m128 len = _mm_sqrt_ps(sq);
                __m128 nz = _mm_cmpneq_ps(len, _mm_setzero_ps());
                __m128 ok = _mm_cmpneq_ps(sq, L(kInt4_7f800000_7f800000_7f800000_7f800000));
                u = _mm_and_ps(_mm_and_ps(_mm_div_ps(u, len), nz), ok);
                U = _mm_or_ps(u, _mm_andnot_ps(ok, L(kInt4_7fc00000_7fc00000_7fc00000_7fc00000)));
                R = cross(N, U);
            }
            if (stretch || align) {
                float inv = F(kFloat_1_copy10) / size;
                __m128 iu = _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(inv), _mm_set_ss(inv), 0), U);
                B = _mm_sub_ps(iu, R);
                A = _mm_add_ps(iu, R);
            }
            float h = sc * sz;
            __m128 hv = _mm_shuffle_ps(_mm_set_ss(h), _mm_set_ss(h), 0);
            __m128 qa = _mm_mul_ps(hv, A);
            __m128 qb = _mm_mul_ps(hv, B);
            __m128 P = _mm_movelh_ps(_mm_unpacklo_ps(_mm_set_ss(p[0] - camX), _mm_set_ss(p[1] - camY)),
                                     _mm_set_ss(p[2] - camZ));
            float t = (float)(long long)tex;
            float* o = (float*)out;
            emit(o, _mm_sub_ps(P, qa), t, color);
            emit(o + 5, _mm_sub_ps(P, qb), t, color);
            emit(o + 10, _mm_add_ps(P, qa), t, color);
            emit(o + 15, _mm_add_ps(P, qb), t, color);
            out += 0x50;
        }
    }
}
