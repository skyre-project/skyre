// name: hkNiTriStripsShape::getChildShape  // src: EXE (RTTI: slot 5 of the hkpShapeContainer base at +0x20; builds the hkNormalTriangleShape of one triangle in the given buffer)
// sub_1410844a0 -- (meshShape, shapeKey, buffer): build the hkNormalTriangleShape for one triangle of a strip-
// compressed mesh. key >> 20 picks the chunk (16-byte entries at +0x90), key & 0xfffff the triangle: walk the
// chunk's strip lengths (u16 at +0x78, count at +0x70) through the index buffer (sub_140f18fb0) until the strip that
// holds it. A degenerate triangle (two equal indices) returns 0. Otherwise the buffer gets the shape header (radius
// from +0x80, type 3, vtable), the three vertices (float3 at chunk+0x28, dequantised by the constant at
// DAT_1417fde5c and scaled by the shape's float4 at +0x70) at +0x30/+0x40/+0x50, and at +0x70 either the average of
// the three per-vertex values at chunk+0x30 or, without those, sub_1410cf3f0's result for the triangle.
#include "types/hkNiTriStripsShape.h"
#include "types/hkNormalTriangleShape.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410844a0_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410844a0_unk90_el {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_1410844a0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410844a0_buf {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410844a0_buf) == 0x78, "Struct_1410844a0_buf layout");
}

namespace {
// Struct_1410844a0_chunk: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of NiTriStripsData, field names from there)
struct Struct_1410844a0_chunk {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x38];
    unsigned short strips;  // 70
    unsigned char _pad_72[0x6];
    void* pusStripLengths;  // 78
};
static_assert(sizeof(Struct_1410844a0_chunk) == 0x80, "Struct_1410844a0_chunk layout");
}

extern "C" char vtbl_141a83bf0[];  // hkNormalTriangleShape
extern "C" const float DAT_1417fde5c;  // vertex dequantisation scale
extern "C" const float DAT_141a83c88;  // 1/3
extern "C" unsigned short* NiTriStripsData_GetStripLists(char* chunk);  // 140f18fb0
extern "C" void ComputeNormal(void* a, void* b, void* c, void* out);  // 1410cf3f0

namespace {
__forceinline void vertex(char* dst, const float* v, float c, __m128 scale) {
    __m128 p = _mm_setr_ps(v[0] * c, v[1] * c, v[2] * c, 0.0f);
    _mm_storeu_ps((float*)dst, _mm_mul_ps(p, scale));
}
}

extern "C" hkNormalTriangleShape* sub_1410844a0(hkNiTriStripsShape* self, unsigned key, hkNormalTriangleShape* buf) {
    Struct_1410844a0_chunk* chunk = (Struct_1410844a0_chunk*)((Struct_1410844a0_unk90_el*)(char*)self->unk90)[(key >> 20)].unk00;
    unsigned short strips = chunk->strips;
    unsigned idx = key & 0xfffff;
    unsigned short* ib = NiTriStripsData_GetStripLists((char*)chunk);
    for (unsigned short i = 0; i < strips; ++i) {
        unsigned len = ((unsigned short*)chunk->pusStripLengths)[i];
        if (idx < len - 2)
            break;
        ib += len;
        idx += 2 - len;
    }
    unsigned short* t = ib + idx;
    unsigned short i0 = t[0], i1 = t[1];
    if (i0 == i1)
        return 0;
    unsigned short i2 = t[2];
    if (i0 == i2 || i1 == i2)
        return 0;
    const float* verts = (const float*)chunk->unk28;
    const float* extra = (const float*)chunk->unk30;
    if (buf) {
        buf->radius = self->unk80;
        _mm_storeu_ps((float*)((Struct_1410844a0_buf*)buf)->unk60, _mm_setzero_ps());
        *(unsigned int*)&buf->memSizeAndFlags = 0x1ffff;
        buf->userData = 0;
        buf->type = 3;
        ((Struct_1410844a0_buf*)buf)->unk28 = 0x60000;
        *(void**)buf = vtbl_141a83bf0;
    }
    const float c = kFloat_0p0142875;
    const __m128 scale = _mm_load_ps((const float*)&self->unk70);
    vertex((char*)((Struct_1410844a0_buf*)buf)->unk30, verts + 3 * i0, c, scale);
    vertex((char*)((Struct_1410844a0_buf*)buf)->unk40, verts + 3 * i1, c, scale);
    vertex((char*)((Struct_1410844a0_buf*)buf)->unk50, verts + 3 * i2, c, scale);
    if (extra) {
        const float* e0 = extra + 3 * i0;
        const float* e1 = extra + 3 * i1;
        const float* e2 = extra + 3 * i2;
        const float third = DAT_141a83c88;
        float x = (e1[0] + e0[0]) + e2[0];
        float y = (e0[1] + e1[1]) + e2[1];
        float z = (e0[2] + e1[2]) + e2[2];
        _mm_storeu_ps((float*)((Struct_1410844a0_buf*)buf)->unk70, _mm_setr_ps(x * third, y * third, z * third, 0.0f));
        return buf;
    }
    ComputeNormal(((Struct_1410844a0_buf*)buf)->unk30, ((Struct_1410844a0_buf*)buf)->unk40, ((Struct_1410844a0_buf*)buf)->unk50, ((Struct_1410844a0_buf*)buf)->unk70);
    return buf;
}
