// BSUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSUtilities.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSUtilities.cpp.
#include "types/BSUtilities.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include <math.h>
#include "field_vcall_dyn_cast.h"
#include <xmmintrin.h>
#include <emmintrin.h>
#include <string.h>
#include "types/_nested.h"
#include "types/BSFadeNode.h"
#include "types/NiTransform.h"
#include "skd_ints.h"
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
// Struct_140fddc20_out: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140fddc20_out {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
};
static_assert(sizeof(Struct_140fddc20_out) == 0x28, "Struct_140fddc20_out layout");
}
namespace {
__forceinline float sq(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
__forceinline float ab(float x) { return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)))); }
}
namespace {
// Struct_140fde260_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fde260_self {
    unsigned char _pad_0[0x10];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiControllerSequence)
};
static_assert(sizeof(Struct_140fde260_self) == 0x18, "Struct_140fde260_self layout");
}
// Opaque_140fde260_registered: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fde260_registered;
extern "C" char* NiFilename_ctor(void* rec, const char* fullPath);  // 140eb0090
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
// 140eb11e0
namespace {
struct Tmp {
    char* p;
    __forceinline ~Tmp() { BSFixedString_Release(this); }
};
}
extern "C" void NiAVObject_ContainsParticleSystemRecursive(BSFadeNode* p, unsigned char* out);  // 140fdf410
extern "C" void* D3DXMatrixInverse(void* out, void* det, const void* in);  // 1415a9c72
extern "C" char DAT_1420cff5c[];
namespace {
struct M4 {
    float m[16];
};
}
namespace {
// Struct_140fde200_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fde200_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fde200_unk00) == 0x18, "Struct_140fde200_unk00 layout");
}
namespace {
// Struct_140fde200_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fde200_node {
    unsigned char _pad_0[0x8];
    Struct_140fde200_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fde200_node) == 0x10, "Struct_140fde200_node layout");
}
namespace {
// Struct_140fde200_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fde200_self {
    Struct_140fde200_unk00* unk00;  // 00
    unsigned char _pad_8[0x18];
    long long name;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fde200_self) == 0x28, "Struct_140fde200_self layout");
}
extern "C" char DAT_14331d708[];

// sub_140fddc20  name: BSUtilities::GetRotationZToVector  // src: LE_MAP (?GetRotationZToVector@BSUtilities@@SAXABVNiPoint3@@AAVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 9.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fddc20 -- build an orthonormal NiMatrix3 whose third row is the (normalised) direction `dir`.
// out starts as identity; dir is normalised (zero when shorter than 1e-6); a perpendicular is chosen
// from the smallest |component| ((0,-z,y), (-z,0,x) or (-y,x,0)) and normalised; row 1 = dir x perp,
// row 0 = dir x row1 (each normalised the same way); row 2 = dir.
// static
void BSUtilities::GetRotationZToVector(const float* dir /* src: GUESS (high) */, float* out /* src: GUESS (high) */) {
    SKD_FN(140fddc20);
    ((Struct_140fddc20_out*)out)->unk00 = 0x3f800000;
    ((Struct_140fddc20_out*)out)->unk10 = 0x3f800000;
    ((Struct_140fddc20_out*)out)->unk20 = 0x3f800000;
    ((Struct_140fddc20_out*)out)->unk08 = 0;
    ((Struct_140fddc20_out*)out)->unk18 = 0;
    float x = dir[0], y = dir[1], z = dir[2];  // src: GUESS (medium)
    float len = sqrtf(y * y + x * x + z * z);  // src: GUESS (medium)
    float vx, vy, vz;  // src: GUESS (medium)
    if (len > 1e-6f) {
        float inv = 1.0f / len;  // src: GUESS (medium)
        vx = inv * x;
        vy = inv * y;
        vz = inv * z;
    } else {
        vx = 0.0f;
        vy = 0.0f;
        vz = 0.0f;
    }
    float ax = fabsf(vx), ay = fabsf(vy), az = fabsf(vz);  // src: GUESS (medium)
    float perpX, perpY, perpZ;  // src: GUESS (medium)
    if (!(ax > ay) && !(ax > az)) {
        perpX = 0.0f;
        perpY = -vz;
        perpZ = vy;
    } else {
        if (!(ay > ax) && !(ay > az)) {
            perpX = vz;
            perpY = 0.0f;
            perpZ = vx;
        } else {
            perpX = vy;
            perpY = vx;
            perpZ = 0.0f;
        }
        perpX = -perpX;
    }
    len = sqrtf(perpX * perpX + perpY * perpY + perpZ * perpZ);
    if (len > 1e-6f) {
        float inv = 1.0f / len;  // src: GUESS (medium)
        perpX *= inv;
        perpY *= inv;
        perpZ *= inv;
    } else {
        perpX = 0.0f;
        perpY = 0.0f;
        perpZ = 0.0f;
    }
    float crossX = vz * perpY - vy * perpZ;  // src: GUESS (medium)
    float crossY = vx * perpZ - vz * perpX;  // src: GUESS (medium)
    float crossZ = vy * perpX - vx * perpY;  // src: GUESS (medium)
    len = sqrtf(crossY * crossY + crossX * crossX + crossZ * crossZ);
    if (len > 1e-6f) {
        float inv = 1.0f / len;  // src: GUESS (medium)
        crossX *= inv;
        crossY *= inv;
        crossZ *= inv;
    } else {
        crossX = 0.0f;
        crossY = 0.0f;
        crossZ = 0.0f;
    }
    float thirdX = vz * crossY - vy * crossZ;  // src: GUESS (medium)
    float thirdY = vx * crossZ - vz * crossX;  // src: GUESS (medium)
    float thirdZ = vy * crossX - vx * crossY;  // src: GUESS (medium)
    len = sqrtf(thirdY * thirdY + thirdX * thirdX + thirdZ * thirdZ);
    if (len > 1e-6f) {
        float inv = 1.0f / len;  // src: GUESS (medium)
        thirdX *= inv;
        thirdY *= inv;
        thirdZ *= inv;
    } else {
        thirdX = 0.0f;
        thirdY = 0.0f;
        thirdZ = 0.0f;
    }
    out[2] = thirdZ;
    out[3] = crossX;
    out[4] = crossY;
    out[5] = crossZ;
    out[6] = vx;
    out[7] = vy;
    out[0] = thirdX;
    out[1] = thirdY;
    out[8] = vz;
}

// sub_140fddf10  name: BSUtilities::GetRotationZToVectorTranspose  // src: LE_MAP (?GetRotationZToVectorTranspose@BSUtilities@@SAXABVNiPoint3@@AAVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 8.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fddf10 -- build a 3x3 orthonormal rotation matrix (stored column-major in param_2[0..8]) whose
// third axis is the normalized input direction param_1. Seeds the matrix to identity, normalizes the
// direction, picks a seed vector orthogonal to the dominant axis, then runs two Gram-Schmidt cross
// products (each renormalized, zeroed when degenerate < 1e-6) to form the first two axes.
// static
void BSUtilities::GetRotationZToVectorTranspose(float* dir /* src: GUESS (high) */, float* mat /* src: GUESS (high) */) {
    SKD_FN(140fddf10);
    mat[0] = 1.0f;
    mat[1] = 0.0f;
    mat[4] = 1.0f;
    mat[5] = 0.0f;
    mat[8] = 1.0f;
    mat[2] = 0.0f;
    mat[3] = 0.0f;
    mat[6] = 0.0f;
    mat[7] = 0.0f;

    float nx = dir[0], ny = dir[1], curNy = dir[2];  // src: GUESS (medium) nx, ny: direction components
    float nz = sq(ny * ny + nx * nx + curNy * curNy);  // src: GUESS (low) nz: normalizer, then z component
    if (nz <= 1e-06f) {
        nx = 0.0f;
        ny = 0.0f;
        nz = 0.0f;
    } else {
        nz = 1.0f / nz;
        nx = nz * nx;
        ny = nz * ny;
        nz = nz * curNy;
    }

    float curNx, crossX;
    curNy = ab(nx);
    curNx = ab(ny);
    if (curNx < curNy || ab(nz) < curNy) {
        if (curNy < curNx || ab(nz) < curNx) {
            crossX = 0.0f;
            curNy = ny;
            curNx = nx;
        } else {
            curNy = nz;
            curNx = 0.0f;
            crossX = nx;
        }
        curNy = -curNy;
    } else {
        curNy = 0.0f;
        curNx = -nz;
        crossX = ny;
    }

    float upY = sq(curNy * curNy + curNx * curNx + crossX * crossX);
    if (upY <= 1e-06f) {
        curNy = 0.0f;
        curNx = 0.0f;
        crossX = 0.0f;
    } else {
        upY = 1.0f / upY;
        curNy *= upY;
        curNx *= upY;
        crossX *= upY;
    }

    upY = nz * curNx - ny * crossX;
    crossX = nx * crossX - nz * curNy;
    curNx = ny * curNy - nx * curNx;
    curNy = sq(crossX * crossX + upY * upY + curNx * curNx);
    if (curNy <= 1e-06f) {
        upY = 0.0f;
        crossX = 0.0f;
        curNx = 0.0f;
    } else {
        curNy = 1.0f / curNy;
        upY *= curNy;
        crossX *= curNy;
        curNx *= curNy;
    }

    float rightX = nz * crossX - ny * curNx;
    float rightY = nx * curNx - nz * upY;
    float rightZ = ny * upY - nx * crossX;
    curNy = sq(rightY * rightY + rightX * rightX + rightZ * rightZ);
    if (curNy <= 1e-06f) {
        rightX = 0.0f;
        rightY = 0.0f;
        rightZ = 0.0f;
    } else {
        curNy = 1.0f / curNy;
        rightX *= curNy;
        rightY *= curNy;
        rightZ *= curNy;
    }

    mat[6] = rightZ;
    mat[1] = upY;
    mat[4] = crossX;
    mat[7] = curNx;
    mat[2] = nx;
    mat[5] = ny;
    mat[0] = rightX;
    mat[3] = rightY;
    mat[8] = nz;
}

// sub_140fde260  name: BSUtilities::SetSequenceFileName  // src: LE_MAP (?SetSequenceFileName@BSUtilities@@SAXPAVNiControllerSequence@@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fde260: builds "<a1->field>_:<record tail>" path string, registers it via sub_140eb0f90/sub_140eb11e0, then cleans up the temp.
// static
void BSUtilities::SetSequenceFileName(void* self__p, const char* fullPath /* src: GUESS (medium) */) {
    SKD_FN(140fde260);
    Struct_140fde260_self* self /* src: GUESS (medium) */ = (Struct_140fde260_self*)self__p;
    char** pathField = (char**)&self->name;  // src: GUESS (medium)
    const char* prefix = *pathField;  // src: GUESS (medium)
    char record[0x418];  // src: GUESS (medium)
    NiFilename_ctor(record, fullPath);
    char path[256];  // src: GUESS (medium)
    if (prefix)
        strcpy_s(path, 0x100, prefix);
    else
        path[0] = 0;
    strcat_s(path, 0x100, "_:");
    strcat_s(path, 0x100, record + 0x203);
    Tmp tmp;  // src: GUESS (medium)
    Opaque_140fde260_registered* registered = (Opaque_140fde260_registered*)BSFixedString_ctor_b0f90(&tmp, path);  // src: GUESS (medium)
    BSFixedString_assign_b11e0(pathField, registered);
}

// sub_140fde7d0  name: BSUtilities::HasParticleSystem  // src: FO4_PDB (?HasParticleSystem@BSUtilities@@SA_NPEAVNiObjectNET@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 6.1)
// sub_140fde7d0 -- out-bool = false; sub_140fdf410(p, &out); return out.
// static
unsigned char BSUtilities::HasParticleSystem(BSFadeNode* p) {
    SKD_FN(140fde7d0);
    unsigned char out = 0;
    NiAVObject_ContainsParticleSystemRecursive(p, &out);
    return out;
}

// sub_140fdeec0  name: BSUtilities::GetInverseWorldMatrix  // src: LE_MAP (?GetInverseWorldMatrix@BSUtilities@@SAXABVNiTransform@@PBVNiSkinInstance@@AAUD3DXMATRIX@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fdeec0 -- inverse of a rotation(3x3) + translation + scale transform into a 4x4 matrix.
// xform: float[13] {rot[9], trans[3], scale}; useIdentity != 0 -> D3DXMatrixInverse of an identity-with-translation matrix.
// static
void* BSUtilities::GetInverseWorldMatrix(clib::NiTransform* xform__p /* src: GUESS (medium) */, s64 useIdentity /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(140fdeec0);
    NiTransform* xform = (NiTransform*)xform__p;
    if (useIdentity) {
        M4 ident;  // src: GUESS (high)
        ident.m[0] = 1.0f;
        ident.m[1] = 0;
        ident.m[2] = 0;
        ident.m[3] = 0;
        ident.m[4] = 0;
        ident.m[5] = 1.0f;
        ident.m[6] = 0;
        ident.m[7] = 0;
        ident.m[8] = 0;
        ident.m[9] = 0;
        ident.m[10] = 1.0f;
        ident.m[11] = 0;
        const float* trans = (const float*)g_BSGraphics_UpdateCameraState_float;  // src: GUESS (medium)
        ident.m[12] = trans[0];
        ident.m[13] = trans[1];
        ident.m[14] = trans[2];
        ident.m[15] = 1.0f;
        return D3DXMatrixInverse(out, 0, &ident);
    }
    float tx = xform->translate.x;
    float tz = xform->translate.z;
    float ty = xform->translate.y;
    float rotZZ = xform->rotate.entry[2][2];
    float invScale = 1.0f / xform->scale;  // src: GUESS (medium)
    float rotXX = xform->rotate.entry[0][0], rotXY = xform->rotate.entry[0][1], rotXZ = xform->rotate.entry[0][2], rotYX = xform->rotate.entry[1][0], rotYY = xform->rotate.entry[1][1], rotYZ = xform->rotate.entry[1][2], rotZX = xform->rotate.entry[2][0], rotZY = xform->rotate.entry[2][1];

    float transX = (((ty * rotYX) + (rotXX * tx)) + (tz * rotZX)) * invScale;
    float transY = ((tx * rotXY) + (ty * rotYY)) + (tz * rotZY);
    float transZ = ((ty * rotYZ) + (rotXZ * tx)) + (rotZZ * tz);

    out[3] = 0;
    out[7] = 0;
    out[0] = invScale * rotXX;
    out[1] = invScale * rotXY;
    out[2] = invScale * rotXZ;
    out[5] = invScale * rotYY;
    out[4] = invScale * rotYX;
    out[6] = invScale * rotYZ;
    out[8] = invScale * rotZX;
    out[11] = 0;
    out[15] = 1.0f;
    out[12] = -transX;
    out[14] = -(transZ * invScale);
    out[9] = invScale * rotZY;
    out[10] = invScale * rotZZ;
    out[13] = -(transY * invScale);
    return out;
}

// sub_140fdf160  name: BSUtilities::ApplyTransformToVerticesAndNormals  // src: FO4_PDB (?ApplyTransformToVerticesAndNormals@BSUtilities@@SAXAEBVNiTransform@@IPEAVNiPoint3@@111@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 10.7)
// static
void BSUtilities::ApplyTransformToVerticesAndNormals(float* matrix /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, __int64 srcBase /* src: GUESS (low) */, s64 dstA /* src: GUESS (low) */, s64 srcB /* src: GUESS (low) */, s64 dstB /* src: GUESS (low) */) {
    SKD_FN(140fdf160);
    if (count) {
        float* cursor = (float*)(srcBase + 4);  // src: GUESS (medium)
        ptrdiff_t offsetB = srcB - srcBase;  // src: GUESS (medium)
        ptrdiff_t offsetA = dstA - srcBase;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        ptrdiff_t offsetC = dstB - srcBase;  // src: GUESS (medium)
        do {
            if (dstA) {
                *(float*)((char*)cursor + offsetA - 4) = (float)((float)((float)((float)(matrix[1] * cursor[-1]) + (float)(matrix[0] * cursor[-1])) + (float)(matrix[2] * cursor[1])) * matrix[0xC]) + matrix[9];
                *(float*)((char*)cursor + offsetA) = (float)((float)((float)((float)(matrix[3] * cursor[-1]) + (float)(matrix[4] * cursor[0])) + (float)(matrix[5] * cursor[1])) * matrix[0xC]) + matrix[0xA];
                *(float*)((char*)cursor + offsetA + 4) = (float)((float)((float)((float)(matrix[6] * cursor[-1]) + (float)(matrix[7] * cursor[0])) + (float)(matrix[8] * cursor[1])) * matrix[0xC]) + matrix[0xB];
            }
            if (dstB) {
                *(float*)((char*)cursor + offsetC - 4) = (float)((float)(matrix[1] * *(float*)((char*)cursor + offsetB)) + (float)(matrix[0] * *(float*)((char*)cursor + offsetB - 4))) + (float)(matrix[2] * *(float*)((char*)cursor + offsetB + 4));
                *(float*)((char*)cursor + offsetC) = (float)((float)(matrix[4] * *(float*)((char*)cursor + offsetB)) + (float)(matrix[3] * *(float*)((char*)cursor + offsetB - 4))) + (float)(matrix[5] * *(float*)((char*)cursor + offsetB + 4));
                *(float*)((char*)cursor + offsetC + 4) = (float)((float)(matrix[7] * *(float*)((char*)cursor + offsetB)) + (float)(matrix[6] * *(float*)((char*)cursor + offsetB - 4))) + (float)(matrix[8] * *(float*)((char*)cursor + offsetB + 4));
            }
            cursor += 3;
            --remaining;
        } while (remaining);
    }
}

// sub_140fde200  name: BSUtilities::GetTextureName  // src: FO4_PDB (?GetTextureName@BSUtilities@@SAPEBDPEAVNiTexture@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 6.9 above the next one)
// sub_140fde200: walks a linked list from a1->vcall[0x10] via +8 links looking for DAT_14331d708; returns a1->+0x20 if found, else 0.
// static
long long BSUtilities::GetTextureName(void* self__p) {
    SKD_FN(140fde200);
    Struct_140fde200_self* self /* src: GUESS (medium) */ = (Struct_140fde200_self*)self__p;
    if (!self)
        return 0;
    Struct_140fde200_node* node = (Struct_140fde200_node*)(*(char* (**)(char*))(self->unk00)->unk10)((char*)self);  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    if (node) {
        while ((char*)node != NiSourceTexture_ms_RTTI) {
            node = node->next;
            if (!node)
                break;
        }
        found = (node != 0);
    }
    if (found)
        return self->name;
    return 0;
}
