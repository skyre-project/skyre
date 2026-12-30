// TESObjectLAND: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectLAND.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with TESObjectLAND.cpp.
#include "types/TESObjectLAND.h"
#include "types/BSGraphicsBufferPairRecord.h"
#include "types/MemoryManager.h"
#include "types/BSTriShape.h"
#include "types/TESLandTexture.h"
#include <string.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1402b4f70_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b4f70_this_h {
    unsigned char _pad_0[0x3AD4];
    unsigned char vertexNormals[0x8];  // 3AD4  src: GUESS (medium)
};
}

namespace {
// Struct_1402b4f70_this_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b4f70_this_hh {
    unsigned char _pad_0[0x1230];
    unsigned char textureWeights[0x8];  // 1230  src: GUESS (medium)
};
}

namespace {
// Struct_1402b4f70_this_hhh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b4f70_this_hhh {
    unsigned char _pad_0[0x20];
    unsigned char vertexHeights[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1402b4f70_this_hhhh: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402b4f70_this_hhhh {
    unsigned char _pad_0[0x4890];
    unsigned char baseTextures[0x20];        // 4890  src: GUESS (low)
    unsigned char quadTextures[0x8];         // 48B0  src: GUESS (medium)
};
}

namespace {
// Struct_1402b4f70_this_hhhhh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b4f70_this_hhhhh {
    unsigned char _pad_0[0x48B0];
    unsigned char quadTextures[0x8];  // 48B0  src: GUESS (medium)
};
}

namespace {
// Struct_1402b4f70_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b4f70_this_el {
    unsigned char blockNormals[0x363];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1402b4f70_this_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b4f70_this_el_b {
    unsigned char blockWeights[0x6C6];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1402b4f70_wsrc_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b4f70_wsrc_el {
    unsigned char vertexWeights[0x6];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1402b4f70_vb_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402b4f70_vb_el {
    unsigned char vertex[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1402b4f70_nrm_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b4f70_nrm_el {
    unsigned char normal[0x3];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1402b4f70_this_el_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b4f70_this_el_c {
    unsigned char blockTextures[0x30];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1402b4f70_v_v: the fields this code uses; src: SHAPE (18 accesses, class not known)
struct Struct_1402b4f70_v_v {
    unsigned char _pad_0[0x14];
    unsigned char normalX;                // 14  src: GUESS (medium)
    unsigned char normalY;                // 15  src: GUESS (medium)
    unsigned char normalZ;                // 16  src: GUESS (medium)
    unsigned char unk17;                // 17
    unsigned char tangentX;                // 18  src: GUESS (medium)
    unsigned char tangentY;                // 19  src: GUESS (medium)
    unsigned char tangentZ;                // 1A  src: GUESS (medium)
    unsigned char bitangentZ;                // 1B  src: GUESS (medium)
    unsigned char colorRed;                // 1C  src: GUESS (medium)
    unsigned char colorGreen;                // 1D  src: GUESS (medium)
    unsigned char colorBlue;                // 1E  src: GUESS (medium)
    unsigned char colorAlpha;                // 1F  src: GUESS (medium)
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
    unsigned char unk23;                // 23
    unsigned char unk24;                // 24
    unsigned char unk25;                // 25
};
static_assert(sizeof(Struct_1402b4f70_v_v) == 0x26, "Struct_1402b4f70_v_v layout");
}

namespace {
// Struct_1402b4f70_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b4f70_v {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    float bitangentX;                        // 0C  src: GUESS (medium)
    unsigned short texCoordU;               // 10  src: GUESS (medium)
    unsigned short texCoordV;               // 12  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b4f70_v) == 0x14, "Struct_1402b4f70_v layout");
}
namespace {
// Struct_1402b4f70_nb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b4f70_nb {
    unsigned char x;                // 00  src: GUESS (medium)
    unsigned char y;                // 01  src: GUESS (medium)
    unsigned char z;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1402b4f70_nb) == 0x8, "Struct_1402b4f70_nb layout");
}
namespace {
// Struct_1402b4f70_ws: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b4f70_ws {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1402b4f70_ws) == 0x8, "Struct_1402b4f70_ws layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_1431dee90[];
extern "C" char DAT_1431dee98[];
extern "C" char DAT_1431deec0[];
extern "C" char DAT_1431deed0[];
extern "C" char DAT_1431deef0[];
extern "C" char DAT_143331f40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" void* CreateIndexBuffer(char* self, unsigned long long count, void* indices);  // 14100d7e0
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void* holder, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* holder);  // 140cddfd0
extern "C" void TESObjectLAND_RemoveTextureFromArrays(unsigned char a1, unsigned short a2, char* a3);  // 1402b5d50
extern "C" void TESObjectLAND_MergeMatchingTextures(TESLandTexture* layer, void* desc, unsigned char* weights);  // 1402b3000
extern "C" BSGraphicsBufferPairRecord* CreateTriShapeRendererData_0b970(char* self, void* data, unsigned size, unsigned long long vertexDesc, void* indices);  // 14100b970
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiBound_ComputeFromData(void* bound, int n, float* points);  // 140efe640
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void NiObjectNET_SetName(char* obj, void* name);  // 140eeac80
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
namespace {

const unsigned long long kVertexDesc = 0xbb0080765040aull;

inline unsigned short floatToHalf(float f) {
    unsigned bits;
    memcpy(&bits, &f, 4);
    unsigned sign = (bits >> 16) & 0x8000;
    unsigned a = bits & 0x7fffffff;
    unsigned r;
    if (a > 0x477fe000) {
        r = ((a & 0x7fffff) != 0 && (a & 0x7f800000) == 0x7f800000) ? 0x7fff : 0x7c00;
    } else if (a == 0) {
        r = 0;
    } else {
        if (a < 0x38800000)
            a = ((a & 0x7fffff) | 0x800000) >> (0x71 - (a >> 23));
        else
            a += 0xc8000000;
        r = ((a + 0xfff + ((a >> 13) & 1)) >> 13) & 0x7fff;
    }
    return r | sign;
}

inline float fsqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}

}
// sub_1402b3c30: if (a1->flags & 8) dispatch child a1->arr[a2] through sub_140efee60 and call a4 on success
namespace {
// Struct_1402b3c30_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b3c30_child {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b3c30_child) == 0x120, "Struct_1402b3c30_child layout");
}
namespace {
// Struct_1402b3c30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESObjectLAND at the same offsets
struct Struct_1402b3c30_self {
    unsigned char _pad_0[0x28];
    char landFlags;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x17];
    void* loadedData;  // 40
};
static_assert(sizeof(Struct_1402b3c30_self) == 0x48, "Struct_1402b3c30_self layout");
}
namespace {
// Struct_1402b3c30_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b3c30_target {
    unsigned char _pad_0[0xE4];
    float boundCenterX;                        // E4  src: GUESS (medium)
    float boundCenterY;                        // E8  src: GUESS (medium)
    float boundCenterZ;                        // EC  src: GUESS (medium)
    int boundRadius;                          // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1402b3c30_target) == 0xF8, "Struct_1402b3c30_target layout");
}
extern "C" char DAT_14331c458[];
extern "C" char NiBound_TestIntersect(float t, long long a2, void* a3, void* a4, void* a5);  // 140efee60

// sub_1402b4f70  name: TESObjectLAND::CreateGeometry  // src: LE_MAP (?CreateGeometry@TESObjectLAND@@SAPAVNiTriShape@@PAULoadedLandData@1@I@Z, matched by unique string "Block (%i, %i)"; was: Land5371::TESObjectLAND_MakeLandTriStrips (src: FNV_DECOMP))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402b4f70 -- builds one 17x17 LOD land block BSTriShape (0x121 vertices, 0x200 shared triangles, 0x28-byte
// vertices: position, half UV, bitangent.x, normal/bitangent/tangent bytes, vertex colour, six texture weights).
// Reconstructed from the retail asm (SkyrimSE 1.7.104.0).
BSTriShape* TESObjectLAND::CreateGeometry(unsigned block) {
    SKD_FN(1402b4f70);
    unsigned savedTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x6c;

    if (*(void**)pRendererIndexBuffer == 0)
        *(void**)pRendererIndexBuffer = CreateIndexBuffer(BSGraphics_gRenderer, 0x600, *(void**)pDefTriListBLOCK);

    void* holder[2];  // alloc holder (sub_140cddf40 out)
    MemoryManager_AutoScrapBuffer_ctor(holder, 0x2d28, 8);
    unsigned char* vb = (unsigned char*)holder[0];

    float P[0x121][3];
    float N[0x121][3];
    float T[0x121][3];
    unsigned UV[0x121][2];
    unsigned char W[8][0x121];
    unsigned long long desc[6];
    char text[0x110];

    for (int k = 0; k < 0x121; ++k) {
        *(unsigned long long*)&P[k][0] = 0;
        *(unsigned*)&P[k][2] = 0;
    }
    for (int k = 0; k < 0x121; ++k) {
        *(unsigned long long*)&N[k][0] = 0;
        *(unsigned*)&N[k][2] = 0;
    }
    for (int k = 0; k < 0x121; ++k) {
        *(unsigned long long*)&T[k][0] = 0;
        *(unsigned*)&T[k][2] = 0;
    }
    memset(UV, 0, sizeof(UV));

    unsigned long long idx = block;
    float ox = ((float*)g_TESObjectLAND_LoadedLandData_vector)[idx];
    float oy = ((float*)g_TESObjectLAND_LoadedLandData_InitSDM_vector)[idx];
    const signed char* nrm = (const signed char*)&((Struct_1402b4f70_this_el*)((Struct_1402b4f70_this_h*)this)->vertexNormals)[idx];
    const unsigned char* wsrc = (const unsigned char*)&((Struct_1402b4f70_this_el_b*)((Struct_1402b4f70_this_hh*)this)->textureWeights)[idx];
    const float kInv127 = 1.0f / 127.0f;
    const float kEps = 0.000001f;

    for (unsigned i = 0; i < 0x121; ++i) {
        unsigned q = i / 17;
        unsigned r = i - q * 17;
        float px = (float)(long long)(unsigned long long)(r << 7) + ox;
        P[i][0] = px;
        P[i][1] = (float)(long long)(unsigned long long)(q << 7) + oy;
        *(unsigned*)&P[i][2] = ((unsigned*)((Struct_1402b4f70_this_hhh*)this)->vertexHeights)[(unsigned)(block * 0x121 + i)];
        unsigned* uvsrc = *(unsigned**)pDefTextureBLOCK;
        UV[i][0] = uvsrc[2 * i];
        UV[i][1] = uvsrc[2 * i + 1];
        N[i][0] = (float)(int)nrm[3 * i] * kInv127;
        N[i][1] = (float)(int)nrm[3 * i + 1] * kInv127;
        N[i][2] = (float)(int)nrm[3 * i + 2] * kInv127;

        // retail normalizes N[0] (not N[i]) every iteration
        {
            float x = N[0][0], y = N[0][1], z = N[0][2];
            float len = fsqrt(x * x + y * y + z * z);
            if (len > kEps) {
                float s = 1.0f / len;
                N[0][0] = x * s;
                N[0][1] = y * s;
                N[0][2] = z * s;
            } else {
                *(unsigned long long*)&N[0][0] = 0;
                *(unsigned*)&N[0][2] = 0;
            }
        }

        const Struct_1402b4f70_ws* ws = (Struct_1402b4f70_ws*)ARRAY_ELEMENT(Struct_1402b4f70_wsrc_el, wsrc, i);
        W[0][i] = ws->unk00;
        W[1][i] = ws->unk01;
        W[2][i] = ws->unk02;
        W[3][i] = ws->unk03;
        W[4][i] = ws->unk04;
        W[5][i] = ws->unk05;
        W[6][i] = 0;
        W[7][i] = 0;

        Struct_1402b4f70_v* v = (Struct_1402b4f70_v*)&((Struct_1402b4f70_vb_el*)vb)[i];
        v->x = px;
        v->y = P[i][1];
        v->z = *(unsigned*)&P[i][2];
        uvsrc = *(unsigned**)pDefTextureBLOCK;
        v->texCoordU = floatToHalf(*(float*)&uvsrc[2 * i]);
        uvsrc = *(unsigned**)pDefTextureBLOCK;
        v->texCoordV = floatToHalf(*(float*)&uvsrc[2 * i + 1]);
        const Struct_1402b4f70_nb* nb = (Struct_1402b4f70_nb*)ARRAY_ELEMENT(Struct_1402b4f70_nrm_el, nrm, i);
        ((Struct_1402b4f70_v_v*)v)->normalX = (const unsigned char)nb->x + 0x80;
        ((Struct_1402b4f70_v_v*)v)->normalY = (const unsigned char)nb->y + 0x80;
        ((Struct_1402b4f70_v_v*)v)->normalZ = (const unsigned char)nb->z + 0x80;
        const unsigned char* cb = (const unsigned char*)nb - 0xd8c;
        ((Struct_1402b4f70_v_v*)v)->colorRed = cb[0];
        ((Struct_1402b4f70_v_v*)v)->colorGreen = cb[1];
        ((Struct_1402b4f70_v_v*)v)->colorBlue = cb[2];
        ((Struct_1402b4f70_v_v*)v)->colorAlpha = 0xff;
    }

    // fill missing texture layers: load them, or shift the weight rows down
    {
        unsigned short cnt = 6;
        unsigned short si = 0;
        do {
            if (((void**)((Struct_1402b4f70_this_hhhh*)this)->quadTextures)[(si + idx * 6)] == 0) {
                do {
                    if (si >= cnt)
                        break;
                    TESObjectLAND_RemoveTextureFromArrays(block, si, ((char*)this));
                    --cnt;
                    for (s64 c = 0; c < 0x121; ++c) {
                        if (si < 5) {
                            for (unsigned k = si; k < 5; ++k)
                                W[k][c] = W[k + 1][c];
                        }
                        W[5][c] = 0;
                    }
                } while (((void**)((Struct_1402b4f70_this_hhhh*)this)->quadTextures)[(si + idx * 6)] == 0);
            }
            ++si;
        } while (si < cnt);
    }

    TESLandTexture* layer = (TESLandTexture*)((void**)((Struct_1402b4f70_this_hhhh*)this)->baseTextures)[idx];
    memcpy_s(desc, 0x30, (char*)&((Struct_1402b4f70_this_el_c*)((Struct_1402b4f70_this_hhhhh*)this)->quadTextures)[idx], 0x30);
    TESObjectLAND_MergeMatchingTextures(layer, desc, &W[0][0]);

    // tangent accumulation over the shared triangle list
    memset(T, 0, 0xd8c);
    for (unsigned t = 0; t < 0x200; ++t) {
        const unsigned short* tri = *(const unsigned short**)pDefTriListBLOCK;
        unsigned firstIndex = tri[3 * t];
        unsigned secondIndex = tri[3 * t + 1];
        unsigned thirdIndex = tri[3 * t + 2];
        if (firstIndex == secondIndex || secondIndex == thirdIndex || firstIndex == thirdIndex)
            continue;
        float e1x = P[secondIndex][0] - P[firstIndex][0];
        float e2x = P[thirdIndex][0] - P[firstIndex][0];
        float e1y = P[secondIndex][1] - P[firstIndex][1];
        float e2y = P[thirdIndex][1] - P[firstIndex][1];
        float e1z = P[secondIndex][2] - P[firstIndex][2];
        float e2z = P[thirdIndex][2] - P[firstIndex][2];
        const float* firstUv = (const float*)UV[firstIndex];
        const float* secondUv = (const float*)UV[secondIndex];
        const float* thirdUv = (const float*)UV[thirdIndex];
        float uDeltaSecond = secondUv[0] - firstUv[0];
        float uDeltaThird = thirdUv[0] - firstUv[0];
        float vDeltaSecond = secondUv[1] - firstUv[1];
        float vDeltaThird = thirdUv[1] - firstUv[1];
        float rr = 1.0f / (vDeltaThird * uDeltaSecond - vDeltaSecond * uDeltaThird);
        float tx = (vDeltaThird * e1x - vDeltaSecond * e2x) * rr;
        float ty = (vDeltaThird * e1y - vDeltaSecond * e2y) * rr;
        float tz = (vDeltaThird * e1z - vDeltaSecond * e2z) * rr;
        T[firstIndex][0] = tx + T[firstIndex][0];
        T[firstIndex][1] = ty + T[firstIndex][1];
        T[firstIndex][2] = tz + T[firstIndex][2];
        T[secondIndex][0] = tx + T[secondIndex][0];
        T[secondIndex][1] = ty + T[secondIndex][1];
        T[secondIndex][2] = tz + T[secondIndex][2];
        T[thirdIndex][0] = tx + T[thirdIndex][0];
        T[thirdIndex][1] = ty + T[thirdIndex][1];
        T[thirdIndex][2] = tz + T[thirdIndex][2];
    }

    for (unsigned i = 0; i < 0x121; ++i) {
        float nx = N[i][0], ny = N[i][1], nz = N[i][2];
        float tx = T[i][0], ty = T[i][1], tz = T[i][2];
        float d = -(tx * nx + ty * ny + tz * nz);
        float bx = nx * d + tx;
        float by = d * ny + ty;
        float bz = nz * d + tz;
        float crossZ = nx * by - bx * ny;
        float crossY = nz * bx - nx * bz;
        float crossX = bz * ny - nz * by;
        float len = fsqrt(by * by + bx * bx + bz * bz);
        if (len > kEps) {
            float s = 1.0f / len;
            bx *= s;
            by *= s;
            bz *= s;
        } else {
            bx = 0.0f;
            by = 0.0f;
            bz = 0.0f;
        }
        float len2 = fsqrt(crossX * crossX + crossY * crossY + crossZ * crossZ);
        if (len2 > kEps) {
            float s = 1.0f / len2;
            crossX *= s;
            crossY *= s;
            crossZ *= s;
        } else {
            crossX = 0.0f;
            crossY = 0.0f;
            crossZ = 0.0f;
        }
        unsigned char* v = (unsigned char*)&((unsigned char(*)[0x28])vb)[i];
        ((Struct_1402b4f70_v*)v)->bitangentX = (bx + 1.0f) * 0.5f;
        v[0x17] = (unsigned char)(int)((by + 1.0f) * 127.5f);
        ((Struct_1402b4f70_v_v*)v)->bitangentZ = (unsigned char)(int)((bz + 1.0f) * 127.5f);
        ((Struct_1402b4f70_v_v*)v)->tangentX = (unsigned char)(int)((crossX + 1.0f) * 127.5f);
        ((Struct_1402b4f70_v_v*)v)->tangentY = (unsigned char)(int)((crossY + 1.0f) * 127.5f);
        ((Struct_1402b4f70_v_v*)v)->tangentZ = (unsigned char)(int)((crossZ + 1.0f) * 127.5f);
        ((Struct_1402b4f70_v_v*)v)->unk20 = W[0][i];
        ((Struct_1402b4f70_v_v*)v)->unk21 = W[1][i];
        ((Struct_1402b4f70_v_v*)v)->unk22 = W[2][i];
        ((Struct_1402b4f70_v_v*)v)->unk23 = W[3][i];
        ((Struct_1402b4f70_v_v*)v)->unk24 = W[4][i];
        ((Struct_1402b4f70_v_v*)v)->unk25 = W[5][i];
    }

    BSGraphicsBufferPairRecord* buf = CreateTriShapeRendererData_0b970(BSGraphics_gRenderer, holder[0], 0x2d28, kVertexDesc, *(void**)pRendererIndexBuffer);
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    BSTriShape* mem = (BSTriShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x160, 0, false);
    BSTriShape* shape = 0;
    if (mem)
        shape = mem->Construct_140ef2200((__int64)buf, kVertexDesc, 0x121, 0x200);
    NiBound_ComputeFromData(&shape->modelBound, 0x121, &P[0][0]);
    crt_sprintf_s_18990(text, 0x104, "Block (%i, %i)", block & 3, block >> 2);
    void* name;
    NiObjectNET_SetName((char*)shape, BSFixedString_ctor_b0f90(&name, text));
    BSFixedString_Release(&name);
    MemoryManager_AutoScrapBuffer_dtor(holder);
    core1_tlsAllocTag = savedTag;
    return shape;
}

// sub_1402b3c30  name: TESObjectLAND::RunGeometryEnumBlock  // src: FO4_PDB (?RunGeometryEnumBlock@TESObjectLAND@@IEAAXHAEBVNiBound@@P6AXPEAVBSGeometry@@PEAX@Z2@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.9 above the next one)
long long TESObjectLAND::RunGeometryEnumBlock(int index /* src: GUESS (medium) */, long long sweepStart /* src: GUESS (low) */, long long (*callback)(void*, long long) /* src: GUESS (medium) */, s64 callbackData /* src: GUESS (low) */) {
    SKD_FN(1402b3c30);
    Struct_1402b3c30_self* self /* src: GUESS (medium) */ = (Struct_1402b3c30_self*)this;
    long long result = (long long)self;
    if ((self->landFlags & 8) != 0) {
        Struct_1402b3c30_child* child = (Struct_1402b3c30_child*)((char**)self->loadedData)[(long long)index];  // src: GUESS (medium)
        Struct_1402b3c30_target* target = (Struct_1402b3c30_target*)*(char**)(child->children);  // src: GUESS (medium)
        float sphere[4];  // src: GUESS (low) copied from target+0xe4..0xf0
        sphere[0] = target->boundCenterX;
        sphere[1] = target->boundCenterY;
        sphere[2] = target->boundCenterZ;
        *(int*)&sphere[3] = target->boundRadius;
        result = NiBound_TestIntersect(0.0f, sweepStart, NiPoint3_ZERO, sphere, NiPoint3_ZERO);
        if ((char)result)
            return callback(target, callbackData);  // src: GUESS (low)
    }
    return result;
}
