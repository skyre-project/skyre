// name: BSTriShape::PickIntersect  // src: GUESS (confidence: medium) (transforms ray to model space, tests triangles, appends pick records to pick data array on hit)
// sub_141019c00: pick a BSTriShape / BSDynamicTriShape (geometry type 3, 4, 7) with a ray -- transform the ray
// into model space, test every triangle (sub_140f25230), and append a pick record {NiPointer geom, pos, normal,
// t} to the pick data's array for each hit (world-space when pick+0xc == 1).  Returns true when anything was hit.
// Written from the retail binary (SkyrimSE.exe 1.7.104.0).  Retail quirks kept: the type-7 vertex pair from the
// pool is never freed, type 3 frees it with a sized delete (also when it is null), the early "first hit only"
// exit skips the type-4 unlock, the normal stream is indexed with (stride*index)*2 bytes.
#include "types/NiObject.h"
#include "types/BSDynamicTriShape.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_NiGeometryData_normal_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NiGeometryData_normal_el_2 {
    unsigned char unk00[0x2];  // 00
};
}

namespace {
// Struct_141019c00_norms: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141019c00_norms {
    unsigned int packedNormal;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141019c00_norms_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141019c00_norms_b {
    unsigned int packedNormal;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141019c00_norms_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141019c00_norms_c {
    unsigned int packedNormal;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141019c00_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141019c00_data {
    unsigned char _pad_0[0x20];
    char* verts;                        // 20  src: GUESS (low)
    void* indices;                        // 28  src: GUESS (medium)
    void* dynamicIndices;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141019c00_data) == 0x38, "Struct_141019c00_data layout");
}

namespace {
// Struct_141019c00_geom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141019c00_geom {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x74];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float rotateXX;                        // 7C  src: GUESS (medium)
    float rotateXY;                        // 80  src: GUESS (medium)
    float rotateXZ;                        // 84  src: GUESS (medium)
    float rotateYX;                        // 88  src: GUESS (medium)
    float rotateYY;                        // 8C  src: GUESS (medium)
    float rotateYZ;                        // 90  src: GUESS (medium)
    float rotateZX;                        // 94  src: GUESS (medium)
    float rotateZY;                        // 98  src: GUESS (medium)
    float rotateZZ;                        // 9C  src: GUESS (medium)
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    float worldScale;                        // AC  src: GUESS (medium)
    unsigned char _pad_B0[0x88];
    char* rendererData;  // 138  src: GUESS (medium)
    unsigned char _pad_140[0x8];
    unsigned long long vertexDesc;          // 148  src: GUESS (medium)
    unsigned char geometryType;               // 150  src: GUESS (medium)
    unsigned char _pad_151[0x7];
    unsigned short triCount;  // 158  src: GUESS (low)
    unsigned char _pad_15A[0x6];
};
static_assert(sizeof(Struct_141019c00_geom) == 0x160, "Struct_141019c00_geom layout");
}

// Opaque_141019c00_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141019c00_slot;

namespace {
// Struct_141019c00_pick: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141019c00_pick {
    unsigned int pickMode;                 // 00  src: GUESS (low)
    unsigned int sortMode;                 // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int coordinateMode;                 // 0C  src: GUESS (medium)
    bool isCullingBackFaces;                         // 10  src: GUESS (low)
    unsigned char _pad_11[0xF];
    unsigned char records[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* recordArray;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x2];
    unsigned short recordCount;  // 32  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    unsigned int size;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0xD];
    unsigned char isNormalWanted;  // 49  src: GUESS (medium)
    unsigned char _pad_4A[0x6];
};
static_assert(sizeof(Struct_141019c00_pick) == 0x50, "Struct_141019c00_pick layout");
}

namespace {
// Struct_141019c00_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141019c00_pair {
    unsigned long long verts;           // 00  src: GUESS (low)
    unsigned long long tris;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141019c00_pair) == 0x10, "Struct_141019c00_pair layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSDynamicTriShape_LockDynamicDataForRead(char* dyn);  // 140efd6b0
extern "C" void BSDynamicTriShape_Unlock(char* dyn);  // 140efd710
extern "C" void NiTArray_SetSize_230c0(char* array, unsigned index, void** value);  // 140f230c0
extern "C" bool NiCollision_RayTriangleIntersect(const float* origin, const float* dir, const float* v0, const float* v1,
                                                 const float* v2, bool cull, float* hitPos, float* t, float* u, float* v);
extern "C" void* NiBSScrapAdapter_AllocateFromBSScrap(unsigned size);  // 14156aca0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct NiPoint3 {
    float x, y, z;
};

struct PickRecord {
    char* geom;  // NiPointer<BSGeometry>
    NiPoint3 pos;                       // +0x08
    NiPoint3 normal;                    // +0x14
    float t;                            // +0x20
    unsigned pad;                       // +0x24 (left uninitialised)

    static void* operator new(size_t n) { return NiBSScrapAdapter_AllocateFromBSScrap(n); }
    static void operator delete(void* p) noexcept { operator_delete_sized(p, 0x28); }

    __forceinline PickRecord() : geom(nullptr) {
        pos.x = NiPoint3_ZERO;
        pos.y = g_HighProcessData_ctor_float;
        pos.z = g_HighProcessData_ctor_float_2;
        normal.x = NiPoint3_ZERO;
        normal.y = g_HighProcessData_ctor_float;
        normal.z = g_HighProcessData_ctor_float_2;
        t = 0.0f;
    }
};
static_assert(sizeof(PickRecord) == 0x28, "PickRecord size");
static_assert(offsetof(PickRecord, normal) == 0x14, "PickRecord normal");
static_assert(offsetof(PickRecord, t) == 0x20, "PickRecord t");

__forceinline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

__forceinline float UnpackByte(uint32_t raw, int shift) {
    float f = (float)(int)(uint8_t)(raw >> shift) * 0.0039215689f;
    return (f + f) - 1.0f;
}

__forceinline void Normalize(float x, float y, float z, NiPoint3& out) {
    float len = Sqrt((y * y + x * x) + z * z);
    if (len > 0.000001f) {
        float inv = 1.0f / len;
        out.x = x * inv;
        out.y = y * inv;
        out.z = inv * z;
    } else {
        out.x = 0.0f;
        out.y = 0.0f;
        out.z = 0.0f;
    }
}

__forceinline __m128 Load3(const NiPoint3& p) {
    return _mm_movelh_ps(_mm_castpd_ps(_mm_load_sd((const double*)&p.x)), _mm_load_ss(&p.z));
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141019c00(const float* origin, const float* dir, Struct_141019c00_pick* pick, Struct_141019c00_geom* geom) {
    const float dx = origin[0] - geom->worldX;
    const float dy = origin[1] - geom->worldY;
    const float dz = origin[2] - geom->worldZ;
    const float invScale = 1.0f / geom->worldScale;

    const float m00 = geom->rotateXX, m01 = geom->rotateXY, m02 = geom->rotateXZ;
    const float m10 = geom->rotateYX, m11 = geom->rotateYY, m12 = geom->rotateYZ;
    const float m20 = geom->rotateZX, m21 = geom->rotateZY, m22 = geom->rotateZZ;

    // model-space ray: R^T * (p - t) / s, R^T * d / s
    float lo[3];
    float oz = (m12 * dy + m02 * dx) + m22 * dz;
    float oy = (m11 * dy + m01 * dx) + m21 * dz;
    float ox = (m10 * dy + m00 * dx) + m20 * dz;
    lo[0] = ox * invScale;
    lo[1] = oy * invScale;
    lo[2] = oz * invScale;

    const float dirY = dir[1], dirX = dir[0], dirZ = dir[2];
    float ld[3];
    float rz = (m12 * dirY + m02 * dirX) + m22 * dirZ;
    float ry = (m11 * dirY + m01 * dirX) + m21 * dirZ;
    float rx = (m10 * dirY + m00 * dirX) + m20 * dirZ;
    ld[0] = rx * invScale;
    ld[1] = ry * invScale;
    ld[2] = rz * invScale;

    bool hit = false;
    const uint8_t type = geom->geometryType;
    if (((uint8_t)(type - 3) & 0xFA) != 0 || type == 8)
        return false;

    Struct_141019c00_pair* pair = nullptr;  // type 3/7: pool pair {vertices, indices}; type 4: the locked vertex block
    const uint32_t normOff = (*(uint32_t*)&geom->vertexDesc >> 15) & 0x1E;
    BSDynamicTriShape* dyn = nullptr;
    char* verts;
    uint16_t* tris;
    char* norms;
    uint32_t stride;

    if (type == 7 || type == 3) {
        Struct_141019c00_data* data = (Struct_141019c00_data*)geom->rendererData;
        if (!data)
            goto cleanup;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        pair = (Struct_141019c00_pair*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
        verts = data->verts;
        pair->verts = (uint64_t)verts;
        tris = (uint16_t*)data->indices;
        pair->tris = (uint64_t)tris;
        norms = normOff ? (char*)&((Struct_NiGeometryData_normal_el_2*)verts)[(uint64_t)normOff] : nullptr;
        stride = (uint32_t)(geom->vertexDesc << 2) >> 2;
    } else {
        if (type != 4)
            goto cleanup;
        dyn = (BSDynamicTriShape*)((NiObject*)geom)->AsDynamicTriShape();
        Struct_141019c00_data* data = (Struct_141019c00_data*)dyn->rendererData;
        verts = BSDynamicTriShape_LockDynamicDataForRead((char*)dyn);
        pair = (Struct_141019c00_pair*)verts;
        norms = normOff ? (char*)&((Struct_NiGeometryData_normal_el_2*)verts)[(uint64_t)normOff] : nullptr;
        tris = (uint16_t*)data->dynamicIndices;
        stride = (uint32_t)(geom->vertexDesc >> 2) >> 2;
    }
    stride &= 0xF;
    if (!verts || !tris)
        goto cleanup;

    {
        const uint32_t triCount = geom->triCount;
        NiPoint3 triFirst = {0.0f, 0.0f, 0.0f};
        NiPoint3 triSecond = {0.0f, 0.0f, 0.0f};
        NiPoint3 triThird = {0.0f, 0.0f, 0.0f};

        for (uint32_t i = 0; i < triCount; ++i) {
            const uint32_t b = i * 3;
            const uint32_t indexFirst = tris[b];
            const uint32_t indexSecond = tris[b + 1];
            const uint32_t indexThird = tris[b + 2];

            const size_t off0 = (uint32_t)(stride * indexFirst);
            __m128 p = _mm_loadu_ps(&((const float*)verts)[off0]);
            triFirst.x = _mm_cvtss_f32(p);
            triFirst.y = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55));
            triFirst.z = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA));
            const size_t off1 = (uint32_t)(stride * indexSecond);
            p = _mm_loadu_ps(&((const float*)verts)[off1]);
            triSecond.x = _mm_cvtss_f32(p);
            triSecond.y = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55));
            triSecond.z = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA));
            const size_t off2 = (uint32_t)(stride * indexThird);
            p = _mm_loadu_ps(&((const float*)verts)[off2]);
            triThird.x = _mm_cvtss_f32(p);
            triThird.y = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55));
            triThird.z = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA));

            NiPoint3 hp = {0.0f, 0.0f, 0.0f};
            float t, u, v;
            if (!NiCollision_RayTriangleIntersect(lo, ld, &triFirst.x, &triSecond.x, &triThird.x, pick->isCullingBackFaces, &hp.x, &t, &u, &v))
                continue;

            hit = true;
            PickRecord* rec;
            const uint32_t size = pick->size;
            if (size < pick->recordCount) {
                rec = ((PickRecord**)pick->recordArray)[size];
                NiRefObject* old = (NiRefObject*)rec->geom;
                if ((char*)old != (char*)geom) {
                    _InterlockedIncrement((volatile long*)&geom->refCount);
                    rec->geom = (char*)geom;
                    if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                        old->DeleteThis();
                }
            } else {
                PickRecord* fresh = new PickRecord();
                _InterlockedIncrement((volatile long*)&geom->refCount);
                rec = fresh;
                rec->geom = (char*)geom;
                Opaque_141019c00_slot* slot = (Opaque_141019c00_slot*)fresh;
                NiTArray_SetSize_230c0((char*)&pick->records, pick->recordCount, (void**)&slot);
            }
            ++pick->size;

            if (pick->coordinateMode == 1) {
                const float s = geom->worldScale;
                const float px = hp.x, py = hp.y, pz = hp.z;
                hp.x = ((py * geom->rotateXY + px * geom->rotateXX) + pz * geom->rotateXZ) * s + geom->worldX;
                hp.y = ((py * geom->rotateYY + px * geom->rotateYX) + pz * geom->rotateYZ) * s + geom->worldY;
                hp.z = ((px * geom->rotateZX + py * geom->rotateZY) + pz * geom->rotateZZ) * s + geom->worldZ;
            }
            rec->pos.x = hp.x;
            rec->pos.y = hp.y;
            rec->pos.z = hp.z;
            rec->t = t;

            if (pick->isNormalWanted) {
                float nx, ny, nz;
                if (norms) {
                    const __m128 weightFirst = _mm_set_ps1(1.0f - (u + v));
                    const __m128 wu = _mm_set_ps1(u);
                    const __m128 wv = _mm_set_ps1(v);

                    const uint32_t packedFirst = ((Struct_141019c00_norms*)(&((unsigned short*)norms)[off0]))->packedNormal;
                    const float firstNormalX = UnpackByte(packedFirst, 0), firstNormalY = UnpackByte(packedFirst, 8), firstNormalZ = UnpackByte(packedFirst, 16);
                    const uint32_t packedSecond = ((Struct_141019c00_norms_b*)(&((unsigned short*)norms)[off1]))->packedNormal;
                    const float secondNormalX = UnpackByte(packedSecond, 0), b1 = UnpackByte(packedSecond, 8), b2 = UnpackByte(packedSecond, 16);
                    const uint32_t packedThird = ((Struct_141019c00_norms_c*)(&((unsigned short*)norms)[off2]))->packedNormal;
                    const float thirdNormalX = UnpackByte(packedThird, 0), c1 = UnpackByte(packedThird, 8), c2 = UnpackByte(packedThird, 16);

                    NiPoint3 firstNormal, n1, n2;
                    Normalize(firstNormalX, firstNormalY, firstNormalZ, firstNormal);
                    Normalize(secondNormalX, b1, b2, n1);
                    Normalize(thirdNormalX, c1, c2, n2);

                    __m128 n = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Load3(n1), wu), _mm_mul_ps(Load3(firstNormal), weightFirst)),
                                          _mm_mul_ps(Load3(n2), wv));
                    nx = _mm_cvtss_f32(n);
                    ny = _mm_cvtss_f32(_mm_shuffle_ps(n, n, 0x55));
                    nz = _mm_cvtss_f32(_mm_shuffle_ps(n, n, 0xAA));
                } else {
                    const float e1x = triSecond.x - triFirst.x, e1y = triSecond.y - triFirst.y, e1z = triSecond.z - triFirst.z;
                    const float e2x = triThird.x - triFirst.x, e2y = triThird.y - triFirst.y, e2z = triThird.z - triFirst.z;
                    nx = e2z * e1y - e2y * e1z;
                    ny = e2x * e1z - e2z * e1x;
                    nz = e2y * e1x - e2x * e1y;
                }

                const float len = Sqrt((ny * ny + nx * nx) + nz * nz);
                if (len > 0.000001f) {
                    const float inv = 1.0f / len;
                    nx = nx * inv;
                    ny = ny * inv;
                    nz = nz * inv;
                } else {
                    nx = 0.0f;
                    ny = 0.0f;
                    nz = 0.0f;
                }

                if (pick->coordinateMode == 1) {
                    const float wx = (ny * geom->rotateXY + nx * geom->rotateXX) + nz * geom->rotateXZ;
                    const float wy = (ny * geom->rotateYY + nx * geom->rotateYX) + nz * geom->rotateYZ;
                    const float wz = (ny * geom->rotateZY + nx * geom->rotateZX) + nz * geom->rotateZZ;
                    nx = wx;
                    ny = wy;
                    nz = wz;
                }
                rec->normal.x = nx;
                rec->normal.y = ny;
                rec->normal.z = nz;
            } else {
                rec->normal.x = NiPoint3_ZERO;
                rec->normal.y = g_HighProcessData_ctor_float;
                rec->normal.z = g_HighProcessData_ctor_float_2;
            }

            if (pick->pickMode == 1 && pick->sortMode == 1) {
                if (geom->geometryType == 3)
                    operator_delete_sized(pair, 0x10);
                return true;
            }
        }
    }

cleanup: {
    const uint8_t endType = geom->geometryType;
    if (endType == 3)
        operator_delete_sized(pair, 0x10);
    else if (endType == 4)
        BSDynamicTriShape_Unlock((char*)dyn);
}
    return hit;
}
