// name: GFxCachedStroke::Display  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.444, 9 matched callees agree; declared bool GFxCachedStroke::Display(GFxDisplayContext &,GFxLineStyle const &,GMatrix2D const &,float,float,bool,bool,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e654c0: Scaleform GFx stroke/hairline tessellation and vertex/index buffer builder
#include "types/GFxDisplayContext.h"
#include "types/GFxLineStyle.h"
#include "types/GMatrix2D.h"
#include "types/Struct_140e67a50.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140e654c0.h"
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <intrin.h>
#include "types/GFxFillStyle.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e654c0_self: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140e654c0_self {
    unsigned char _pad_0[0x10];
    unsigned int hasComplexFill;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    unsigned long long indexCount;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e654c0_i_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e654c0_i_el {
    unsigned char triangle[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e654c0_v51_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e654c0_v51_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e654c0_v51_2) == 0x8, "Struct_140e654c0_v51_2 layout");
}

namespace {
// Struct_140e654c0_a1: the part of an object this function uses; src: SHAPE (a view, the class is GFxCachedStroke, field names from there)
struct Struct_140e654c0_a1 {
    unsigned char _pad_0[0x54];
    unsigned char isEdgeAaDisabled;  // +54  src: GUESS (medium)
    unsigned char hasEdgeAa[0x1];           // 55  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char AllowCxformAddAlpha[0x1];           // 56  src: SHAPE (embedded object: address only)
    unsigned char isHairline[0x1];           // 57  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isScalable[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e654c0_a1) == 0x60, "Struct_140e654c0_a1 layout");
}

namespace {
// Struct_140e654c0_vDesc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e654c0_vDesc {
    unsigned char _pad_0[0x4];
    unsigned int vertexSize;                 // 04  src: GUESS (medium)
    void* vWriter;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e654c0_vDesc) == 0x10, "Struct_140e654c0_vDesc layout");
}

namespace {
// Struct_140e654c0_v112: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e654c0_v112 {
    unsigned short indexA;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x2];
    unsigned short indexB;  // 04  src: GUESS (medium)
    unsigned char _pad_6[0x2];
    unsigned short indexC;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e654c0_v112) == 0xA, "Struct_140e654c0_v112 layout");
}

namespace {
// Struct_140e654c0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e654c0_v9 {
    unsigned char _pad_0[0x20];
    char* renderGen;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e654c0_v9) == 0x28, "Struct_140e654c0_v9 layout");
}

namespace {
// Struct_140e654c0_v132: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e654c0_v132 {
    unsigned char _pad_0[0x18];
    unsigned int triangleCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e654c0_v132) == 0x20, "Struct_140e654c0_v132 layout");
}

namespace {
// Struct_140e654c0_v16_unk58: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e654c0_v16::unk58; class not known)
struct Struct_140e654c0_v16_unk58 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140e654c0_v16_unk58) == 0xC, "Struct_140e654c0_v16_unk58 layout");
}

namespace {
// Struct_140e654c0_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e654c0_v16 {
    unsigned char _pad_0[0x10];
    unsigned char compoundShape[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long shapeVertexCount;           // 18  src: GUESS (medium)
    unsigned long long vertexPageCount;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* vertexPages;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x20];
    Struct_140e654c0_v16_unk58* currentPath;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x20];
    unsigned char strokeShape[0x70];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float strokeWidthLeft;                        // F0  src: GUESS (medium)
    float strokeWidthRight;                        // F4  src: GUESS (medium)
    int strokeLineJoin;                          // F8  src: GUESS (medium)
    int strokeStartCap;                          // FC  src: GUESS (medium)
    int strokeEndCap;                         // 100  src: GUESS (medium)
    unsigned int strokeMiterLimit;                // 104  src: GUESS (medium)
    unsigned long long unk108;          // 108
    unsigned char _pad_110[0x18];
    unsigned char unk128;  // 128
    unsigned char _pad_129[0x7];
    unsigned int fillRule;                // 130  src: GUESS (low)
    unsigned char unk134;               // 134
    unsigned char optimizeTriangles;               // 135  src: GUESS (low)
    unsigned char unk136;               // 136
    unsigned char unk137;               // 137
    unsigned char _pad_138[0x1D8];
    unsigned int meshVertexCount;  // 310  src: GUESS (medium)
    unsigned char _pad_314[0x14];
    void* meshVertexPages;  // 328  src: GUESS (medium)
    unsigned char _pad_330[0x78];
    unsigned int monotoneCount;  // 3A8  src: GUESS (medium)
    unsigned char _pad_3AC[0xEC];
    int aaLineJoin;                         // 498  src: GUESS (medium)
    int aaStartCap;                         // 49C  src: GUESS (medium)
    int aaEndCap;                         // 4A0  src: GUESS (medium)
    unsigned int aaMiterLimit;                // 4A4  src: GUESS (medium)
    unsigned char _pad_4A8[0x8];
    float aaWidthLeft;                       // 4B0  src: GUESS (medium)
    float aaWidthRight;                       // 4B4  src: GUESS (medium)
    float aaFeatherLeft;                       // 4B8  src: GUESS (medium)
    float aaFeatherRight;                       // 4BC  src: GUESS (medium)
    float aaCurveTolerance;                       // 4C0  src: GUESS (medium)
    unsigned char _pad_4C4[0x4];
    unsigned long long unk4C8;  // 4C8
    unsigned char _pad_4D0[0x18];
    unsigned char unk4E8;  // 4E8
    unsigned char _pad_4E9[0x7];
    unsigned int vertexCount;  // 4F0  src: GUESS (low)
    unsigned char _pad_4F4[0x14];
    void* aaVertexPages;                       // 508  src: GUESS (medium)
    unsigned long long aaTriangleCount;          // 510  src: GUESS (medium)
    unsigned char _pad_518[0x10];
    void* aaTrianglePages;  // 528  src: GUESS (medium)
    unsigned char _pad_530[0x10];
    unsigned char edgeAntiAliaser[0x130];        // 540  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int shapeCount;                // 670  src: GUESS (low)
    unsigned char _pad_674[0x4];
};
static_assert(sizeof(Struct_140e654c0_v16) == 0x678, "Struct_140e654c0_v16 layout");
}

namespace {
// Struct_140e654c0_v40: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e654c0_v40 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char indices[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* cacheHandle;                        // 30  src: GUESS (low)
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140e654c0_v40) == 0x40, "Struct_140e654c0_v40 layout");
}

namespace {
// Struct_140e654c0_v51: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e654c0_v51 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long indices;           // 18  src: GUESS (medium)
    unsigned long long indexCount;           // 20  src: GUESS (medium)
    unsigned long long indexCapacity;           // 28  src: GUESS (low)
    unsigned long long cacheHandle;           // 30  src: GUESS (low)
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140e654c0_v51) == 0x40, "Struct_140e654c0_v51 layout");
}

namespace {
// Struct_140e654c0_v93: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e654c0_v93 {
    unsigned char _pad_0[0x4];
    unsigned int vertexSize;                 // 04  src: GUESS (medium)
    void* vertexWriter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e654c0_v93) == 0x10, "Struct_140e654c0_v93 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" double GMatrix2D_GetRotation(void* matrix);  // 140d038e0
extern "C" double GMatrix2D_GetXScale(void* matrix);  // 140d03910
extern "C" double GMatrix2D_GetYScale(void* matrix);  // 140d03940
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GMatrix2D_SetInverse(void* dst, void* src);  // 140d03ac0
extern "C" void GMatrix2D_Transform(void* a1, void* out, void* in);  // 140d03e90
extern "C" GFxFillStyle* GFxFillStyle_ctor_037f0(char* self);  // 140e037f0
extern "C" void GFxFillStyle_dtor(void* self);  // 140e03a50
extern "C" long long GArray_GFxFillStyle_dtor_25000(void* self);  // 140e25000
extern "C" unsigned long long GArrayPagedBase_allocatePage_2bf20(void* a1, unsigned long long idx);  // 140e2bf20
extern "C" long long GCompoundShape_BeginPath_628b0(char* self, int a2, int a3, int a4);  // 140e628b0
extern "C" unsigned int GCompoundShape_ctor(char* a);  // 140e62ae0
extern "C" void GCompoundShape_SetCurveTolerance(void* dst, float value);  // 140e636a0
extern "C" long long GFxMesh_AddTriangles(char* mesh, int styleIndex, char* tessellator);  // 140e65120
extern "C" long long GFxMesh_Display(char* self, GFxDisplayContext* a2, char* pfills, unsigned int fillsSize, unsigned int vertexStartIndex, unsigned int vertexCount, float scaleMultiplier, char* imgAdjustMatrices, char useEdgeAA);  // 140e66a90
extern "C" void GArrayDataBase_GFxFillStyle_PushBack(void* fillStyles, void* fillTemplate);  // 140e678f0
extern "C" void GArrayDataBase_unsigned_short_Reserve(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140e67a50
extern "C" void GArrayData_Resize_681c0(void* rcx, unsigned long long rdx);  // 140e681c0
extern "C" void TessellateCompoundShapePaths(void* a1, void* a2, unsigned int a3, void* a4, char forceBoth);  // 140e83cf0
extern "C" long long GFxVertexArray_ApplyToRenderer(void* self, void* prenderer, long long pcp);  // 140e86e90
extern "C" long long GFxVertexArray_Clear(void* vertexArray);  // 140e86ec0
extern "C" long long GFxVertexArray_Resize(unsigned int* a1, unsigned int count);  // 140e87340
extern "C" char GFxVertexArray_SetFormat(char* self, int format);  // 140e87430
extern "C" void GStrokerAA_Tessellate(void* self, void* segments, unsigned int segType);  // 140e875c0
extern "C" unsigned int sub_140e8cdc0(char* a);
extern "C" __int64 GTessellator_AddShape(char* self, char* shape, unsigned int addStyle);  // 140e8d9e0
extern "C" __int64 GTessellator_TriangulateMonotone(char* self, unsigned int index);  // 140e8e350
extern "C" char GFxEdgeAAGenerator_GenerateSolidMesh(char* shapeSource, unsigned int* vertexArray, char* indexOwner, void* matrix);  // 140e96870
extern "C" char sub_140e96cd0(char* shapeData, unsigned int* vertexArray, char* indexArray, float scale);
extern "C" unsigned int sub_140e98100(char* a);
extern "C" long long sub_140e98110(char* self, char* tessellator, void* styles, void* numStyles, float width, unsigned int method, unsigned int unk10C);

namespace {

struct Point2F {
    float x;
    float y;
};

struct Matrix2x3 {
    float m[6];
};

// Fill style built by sub_140e037f0 (writes +0x00..+0x38: flags, color @+8, +0x10, +0x18, 2x3 matrix @+0x20).
// Retail keeps it at rbp-0x10 running up to the cookie at rbp+0x28: 0x38 bytes.
struct StyleObj {
    uint16_t flags;
    uint16_t pad0;
    uint32_t pad1;
    uint32_t color;
    uint32_t pad2;
    uint32_t f10;
    uint32_t pad3;
    uint64_t f18;
    float mat[6];
};
static_assert(sizeof(StyleObj) == 0x38, "StyleObj size");

struct ArrayTri {
    void* data;
    uint64_t size;
    uint64_t cap;
};

struct PtrFlag {
    void* ptr;
    char flag;
};

typedef void(__fastcall* SetVertexFn)(void* self, uintptr_t dst, float x, float y, uint32_t color);
typedef void(__fastcall* SetFactorFn)(void* self, uintptr_t dst, uint32_t factor);

__forceinline void PushIndex(uint16_t** arr, uint16_t val) {
    uint64_t sz = (uint64_t)arr[1];
    uint64_t cap = (uint64_t)arr[2];
    uint64_t next = sz + 1;
    if (next < sz) {
        if (next < (cap >> 1)) {
            GArrayDataBase_unsigned_short_Reserve((void**)arr, arr, next);
        }
    } else {
        if (next >= cap) {
            GArrayDataBase_unsigned_short_Reserve((void**)arr, arr, next + (next >> 2));
        }
    }
    uint16_t* data = arr[0];
    arr[1] = (uint16_t*)next;
    data[next - 1] = val;
}

}  // namespace

extern "C" char sub_140e654c0(
    Struct_140e654c0_a1* self,
    GFxDisplayContext* context,
    GFxLineStyle* style,
    GMatrix2D* mat,
    float scaleMultiplier,
    float errorTolerance,
    char cxformAddAlpha,
    char canBlend,
    char scale9Grid) {
    Struct_140e654c0_v9* unkA8 = (Struct_140e654c0_v9*)(void*)context->pMeshCacheManager;
    Struct_140e654c0* unk68 = (Struct_140e654c0*)(void*)context->pRenderConfig;
    GFxLineStyle* lineStyle = style;
    float widthRatio = 1.0f;
    float horizontalWidthScale = 1.0f;
    Struct_140e654c0_v16* unk20 = (Struct_140e654c0_v16*)unkA8->renderGen;
    float verticalWidthScale = 1.0f;
    uint16_t styleWidth = style->Width;
    char* complexFill = (char*)style->pComplexFill;
    char isScalable = 1;
    float strokeWidth = styleWidth;

    bool isSet;
    if (complexFill) {
        isSet = ((uint8_t)complexFill[1] & 2) != 0;
    } else {
        isSet = (uint8_t)((char*)lineStyle)[0xF] < 0xFF;
    }

    uint32_t index = 0;
    uint32_t unk24 = unk68->renderFlags;
    uint8_t isOpaque = isSet ? 0 : ((uint8_t)canBlend ^ 1);

    char wantsEdgeAA = ((unk24 & 0x10) != 0 && (unk68->rendererCaps & 0x100) != 0) ? 1 : 0;
    if (complexFill && (unk68->rendererCaps & 0x200) == 0) {
        wantsEdgeAA = 0;
    }

    if ((unk24 & 3) == 2 || styleWidth == 0) {
        ((void (*)(GFxLineStyle*, void*))lineStyle->vtbl->vf1)(lineStyle, unk68->renderer);
        PtrFlag pf;
        pf.ptr = (unsigned int*)self + 8;
        pf.flag = 0;
        void* dev = unk68->renderer;
        (*(void(__fastcall**)(void*, void*, uint32_t, uint32_t, PtrFlag*))(*(uintptr_t*)dev + 0xD8))(
            dev,
            *((void**)self + 1),
            *((uint64_t*)self + 2) >> 1,
            1,
            &pf);
        uint32_t innerIndex = 0;
        if (*((uint64_t*)self + 7)) {
            uint32_t* pathSizes = *((uint32_t**)self + 6);
            uint64_t curInnerIndex = 0;
            do {
                void* dev2 = unk68->renderer;
                (*(void(__fastcall**)(void*, uint32_t, uint32_t))(*(uintptr_t*)dev2 + 0xF8))(
                    dev2,
                    index >> 1,
                    (pathSizes[curInnerIndex] >> 1) - 1);
                pathSizes = *((uint32_t**)self + 6);
                ++innerIndex;
                index += pathSizes[curInnerIndex];
                curInnerIndex = innerIndex;
            } while ((uint64_t)innerIndex < *((uint64_t*)self + 7));
        }
        return 0;
    }

    float xScale, yScale, curYScale;
    if (scale9Grid) {
        curYScale = 1.0f;
        xScale = 1.0f;
        yScale = 1.0f;
    } else {
        xScale = GMatrix2D_GetXScale(mat);
        yScale = GMatrix2D_GetYScale(mat);
        curYScale = yScale;
    }

    uint16_t maskedBits = (lineStyle->StyleFlags) & 6;
    if (maskedBits != 0) {
        if (maskedBits == 2) {
            float rotation = GMatrix2D_GetRotation(mat);
            float product = cosf(rotation) * xScale;
            float scaledSine = sinf(rotation) * yScale;
            float length = sqrtf(scaledSine * scaledSine + product * product);
            float v46 = rotation + 0.78539819f;
            float c = cosf(v46);
            c = (c > 0.0f) ? c : 0.0f; /* maxss c,0 */
            horizontalWidthScale = length * (c * 1.4142135f);
            verticalWidthScale = horizontalWidthScale;
        } else if (maskedBits == 4) {
            float rotation = GMatrix2D_GetRotation(mat);
            float product = sinf(rotation) * xScale;
            float scaledCosine = cosf(rotation) * yScale;
            float length = sqrtf(scaledCosine * scaledCosine + product * product);
            float v46 = rotation - 0.78539819f;
            float c = cosf(v46);
            c = (c > 0.0f) ? c : 0.0f; /* maxss c,0 */
            horizontalWidthScale = length * (c * 1.4142135f);
            verticalWidthScale = horizontalWidthScale;
        } else if (maskedBits == 6) {
            horizontalWidthScale = 1.0f;
            verticalWidthScale = sqrtf(yScale * yScale + xScale * xScale) * 0.70710677f;
        }
    } else {
        float length = sqrtf(yScale * yScale + xScale * xScale);
        verticalWidthScale = length * 0.70710677f;
        if ((*(uint8_t*)&unk68->renderFlags & 3) == 0 || scale9Grid) {
            horizontalWidthScale = verticalWidthScale;
        } else {
            isScalable = 0;
            horizontalWidthScale = 1.0f;
        }
    }

    int usesHairline = isOpaque;
    float unkC0 = context->PixelScale;
    float screenWidth = (strokeWidth * verticalWidthScale) * unkC0;
    if ((unk68->unk28 * 20.0f) >= screenWidth) {
        usesHairline = 1;
    }
    int savedHairline = usesHairline;
    if (!isScalable && screenWidth < 20.0f) {
        strokeWidth = 20.0f / (unkC0 * verticalWidthScale);
    }
    char curCxformAddAlpha = cxformAddAlpha;
    float adjustedWidth = strokeWidth * horizontalWidthScale;

    if (!*((void**)self + 9)) {
        uint32_t statId = 2;
        Struct_140e654c0_v51* newStrokeData = (Struct_140e654c0_v51*)(char*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (unsigned int*)self, 0x40, &statId);
        if (newStrokeData) {
            newStrokeData->indices = 0;
            newStrokeData->indexCount = 0;
            newStrokeData->indexCapacity = 0;
            newStrokeData->cacheHandle = 0;
            newStrokeData->unk38 = 0;
            newStrokeData->unk00 = 0;
            *(uint64_t*)((Struct_140e654c0_v51_2*)newStrokeData)->unk04 = 0xFFFFFFFFFFFFFFFFULL;
            newStrokeData->unk0C = 0xFFFFFFFF;
            newStrokeData->unk10 = 0;
        } else {
            newStrokeData = nullptr;
        }
        *((char**)self + 9) = (char*)newStrokeData;
        if (!newStrokeData) {
            return 0;
        }
    } else {
        char ch = *((char*)self->isHairline);
        bool rebuild = false;
        if (isScalable != *((char*)self->isScalable) ||
            (ch != 0 && (char)usesHairline != ch) ||
            wantsEdgeAA != *((char*)self->hasEdgeAa) ||
            (cxformAddAlpha && !*((char*)self->AllowCxformAddAlpha)) ||
            adjustedWidth <= (*((float*)self + 0x14) - 2.0f) ||
            (*((float*)self + 0x14) + 2.0f) <= adjustedWidth) {
            rebuild = true;
        } else if (isScalable) {
            float product = scaleMultiplier * 0.0000078125004f;
            float m18 = *((float*)self + 0x18);
            if (curYScale < (m18 - product) || (m18 + product) < curYScale) {
                rebuild = true;
            } else {
                float cachedScaleX = *((float*)self + 0x17);
                if (xScale < (cachedScaleX - product) || (cachedScaleX + product) < xScale) {
                    if (xScale < (-cachedScaleX - product) || (product - cachedScaleX) < xScale) {
                        rebuild = true;
                    }
                }
            }
        }

        if (!rebuild) {
            goto LABEL_250;
        }

        void* cachedRenderer = *((void**)self + 0x11);
        if (cachedRenderer) {
            (*(void(__fastcall**)(void*, unsigned int*, uint32_t))(*(uintptr_t*)cachedRenderer + 0xE8))(cachedRenderer, (unsigned int*)self + 0x22, 1);
        }
        *((uint64_t*)self + 0x11) = 0;
        *((uint64_t*)self + 0x12) = 0;
        Struct_140e654c0_v40* strokeData = (Struct_140e654c0_v40*)*((char**)self + 9);
        void* unk30 = strokeData->cacheHandle;
        if (unk30) {
            (*(void(__fastcall**)(void*, char*, uint32_t))(*(uintptr_t*)unk30 + 0xE8))(unk30, (char*)&strokeData->cacheHandle, 2);
        }
        strokeData->cacheHandle = 0;
        strokeData->unk38 = 0;
        GArrayData_Resize_681c0(&strokeData->indices, 0);
        strokeData->unk00 = 0;
        *(uint64_t*)((Struct_140e654c0_v51_2*)strokeData)->unk04 = 0xFFFFFFFFFFFFFFFFULL;
        strokeData->unk0C = 0xFFFFFFFF;
        strokeData->unk10 = 0;
        GFxVertexArray_Clear((unsigned int*)self + 0x1A);
    }

    {
        Matrix2x3 mat1;
        Matrix2x3 mat2;
        GFxMatrix2D_SetIdentity((unsigned long long*)&mat1);
        GFxMatrix2D_SetIdentity((unsigned long long*)&mat2);

        bool usesEdgeAA = (*(uint8_t*)&unk68->renderFlags & 0x10) != 0 && (unk68->rendererCaps & 0x100) != 0 && !self->isEdgeAaDisabled;
        bool savedEdgeAA = usesEdgeAA;
        if (lineStyle->pComplexFill) {
            if ((unk68->rendererCaps & 0x200) == 0) {
                usesEdgeAA = false;
            }
            savedEdgeAA = usesEdgeAA;
        }
        if (curCxformAddAlpha && (unk68->unk30 & 0x10) == 0) {
            if ((unk68->rendererCaps & 0x1000) != 0) {
                usesEdgeAA = false;
                savedEdgeAA = false;
            } else {
                curCxformAddAlpha = 0;
            }
        }
        if (isScalable) {
            mat1.m[0] = mat->M_[0][0];
            mat1.m[1] = mat->M_[0][1];
            mat1.m[3] = mat->M_[1][0];
            mat1.m[4] = mat->M_[1][1];
            GMatrix2D_SetInverse(&mat2, &mat1);
        }

        char* unk10 = (char*)&unk20->compoundShape;
        GCompoundShape_ctor(unk10);
        uint32_t offset = 0;
        if (*((uint64_t*)self + 7)) {
            uint64_t pathIndex = 0;
            while (true) {
                uint32_t pathSize = ((uint32_t*)*((void**)self + 6))[pathIndex];
                GCompoundShape_BeginPath_628b0(unk10, -1, -1, *(unsigned int*)self);
                if (isScalable) {
                    if (pathSize) {
                        uint64_t remaining = ((pathSize - 1) >> 1) + 1;
                        do {
                            int16_t* pts = *((int16_t**)self + 1);
                            Point2F ptIn, ptOut;
                            ptIn.x = pts[offset];
                            ptIn.y = pts[offset + 1];
                            GMatrix2D_Transform(&mat1, &ptOut, &ptIn);
                            uint64_t unk18 = unk20->shapeVertexCount;
                            float transformedX = ptOut.x;
                            float transformedY = ptOut.y;
                            uint64_t shiftedBits = unk18 >> 8;
                            if (shiftedBits >= unk20->vertexPageCount) {
                                GArrayPagedBase_allocatePage_2bf20(&unk20->shapeVertexCount, shiftedBits);
                                unk18 = unk20->shapeVertexCount;
                            }
                            offset += 2;
                            uint64_t vertexOffset = (uint8_t)unk18;
                            float* page = ((float**)unk20->vertexPages)[shiftedBits];
                            page[vertexOffset * 2] = transformedX;
                            page[vertexOffset * 2 + 1] = transformedY;
                            ++unk20->shapeVertexCount;
                            ++unk20->currentPath->unk08;
                            --remaining;
                        } while (remaining);
                    }
                } else if (pathSize) {
                    uint64_t remaining = ((pathSize - 1) >> 1) + 1;
                    do {
                        int16_t* pts = *((int16_t**)self + 1);
                        float pointX = pts[offset];
                        float pointY = pts[offset + 1];
                        uint64_t unk18 = unk20->shapeVertexCount;
                        uint64_t shiftedBits = unk18 >> 8;
                        if (shiftedBits >= unk20->vertexPageCount) {
                            GArrayPagedBase_allocatePage_2bf20(&unk20->shapeVertexCount, shiftedBits);
                            unk18 = unk20->shapeVertexCount;
                        }
                        offset += 2;
                        uint64_t secondVertexOffset = (uint8_t)unk18;
                        float* page = ((float**)unk20->vertexPages)[shiftedBits];
                        page[secondVertexOffset * 2] = pointX;
                        page[secondVertexOffset * 2 + 1] = pointY;
                        ++unk20->shapeVertexCount;
                        ++unk20->currentPath->unk08;
                        --remaining;
                    } while (remaining);
                }
                pathIndex = ++index;
                if ((uint64_t)index >= *((uint64_t*)self + 7)) {
                    usesEdgeAA = savedEdgeAA;
                    index = 0;
                    break;
                }
            }
        }

        if ((uint8_t)savedHairline) {
            unk20->unk4C8 = 0;
            int unk4A0 = 2;
            unk20->unk4E8 = 0;
            *(uint64_t*)&unk20->vertexCount = 0;
            unk20->aaTriangleCount = 0;

            uint16_t flags18 = (lineStyle->StyleFlags);
            int unk49C;
            if ((flags18 & 0xC0) == 0x40) {
                unk49C = 0;
            } else if ((flags18 & 0xC0) == 0x80) {
                unk49C = 1;
            } else {
                unk49C = 2;
            }
            unk20->aaStartCap = unk49C;

            uint16_t endCap = (flags18 >> 2) & 0xC0;
            if (endCap == 0x40) {
                unk4A0 = 0;
            } else if (endCap == 0x80) {
                unk4A0 = 1;
            }
            unk20->aaEndCap = unk4A0;

            uint16_t joinBits = flags18 & 0x30;
            int unk498;
            if (joinBits == 0x10) {
                unk498 = 4;
            } else {
                unk498 = (joinBits == 0x20) ? 0 : 3;
            }
            unk20->aaLineJoin = unk498;

            if ((*(uint8_t*)&(lineStyle->StyleFlags) & 0x30) == 0x20) {
                unk20->aaMiterLimit = (lineStyle->MiterSize);
            }
            unk20->aaCurveTolerance = scaleMultiplier * errorTolerance;

            float v80, solidWidth;
            if (usesEdgeAA) {
                v80 = (scaleMultiplier * 20.0f) / context->PixelScale;
                if (!isScalable) {
                    v80 = v80 / verticalWidthScale;
                }
                float diff = (adjustedWidth * scaleMultiplier) - v80;
                solidWidth = (0.0f > diff) ? 0.0f : diff; /* maxss 0,diff */
            } else {
                v80 = 0.0f;
                solidWidth = adjustedWidth * scaleMultiplier;
            }
            float unk4B4 = solidWidth * 0.5f;
            unk20->aaFeatherRight = v80;
            unk20->aaFeatherLeft = v80;
            unk20->aaWidthRight = unk4B4;
            unk20->aaWidthLeft = unk4B4;

            GStrokerAA_Tessellate(&unk20->aaLineJoin, unk10, *(unsigned int*)self);
            ++unk20->shapeCount;

            unsigned int* v83 = (unsigned int*)self + 0x1A;
            if (usesEdgeAA) {
                *((char*)self->AllowCxformAddAlpha) = curCxformAddAlpha;
                uint32_t rawCol = lineStyle->Color;
                uint32_t swappedCol = (rawCol & 0xFF00FF00U) | ((rawCol >> 16) & 0xFFU) | ((rawCol & 0xFFU) << 16);
                uint32_t colNoAlpha = swappedCol;
                uint32_t maskColorA = 0;
                uint32_t maskColorB = 0;

                if (curCxformAddAlpha || lineStyle->pComplexFill) {
                    GFxVertexArray_SetFormat((char*)v83, 4);
                    void* grad = lineStyle->pComplexFill;
                    maskColorA = grad ? 0xFFFFFFFFU : 0xFF000000U;
                    maskColorB = grad ? 0xFFFFFFU : 0U;
                } else {
                    GFxVertexArray_SetFormat((char*)v83, 3);
                    colNoAlpha = swappedCol & 0xFFFFFFU;
                }

                Struct_140e67a50* meshData = (Struct_140e67a50*)*((uint64_t**)self + 9);
                *(unsigned long long*)&meshData->unk00 = 1;
                meshData->unk08 = 0xFFFFFFFFFFFFFFFFULL;
                *(uint32_t*)&((Struct_140e654c0_self*)(*((char**)self + 9)))->hasComplexFill = (lineStyle->pComplexFill != nullptr) ? 1 : 0;

                uint32_t vertexCount = unk20->vertexCount;
                if (vertexCount <= 0xFFFE) {
                    GFxVertexArray_Resize(v83, vertexCount);
                    uint32_t unk4F0 = unk20->vertexCount;
                    if (isScalable) {
                        if (unk4F0) {
                            do {
                                uint32_t* page = ((uint32_t**)unk20->aaVertexPages)[index >> 8];
                                size_t idx3 = (size_t)(uint8_t)index * 3;
                                Point2F ptIn, ptOut;
                                ptIn.x = *(float*)&page[idx3];
                                ptIn.y = *(float*)&page[idx3 + 1];
                                GMatrix2D_Transform(&mat2, &ptOut, &ptIn);
                                if (fabsf(ptOut.x) > 32767.0f) {
                                    ptOut.x = (ptOut.x > 32767.0f) ? 32767.0f : -32768.0f;
                                }
                                if (fabsf(ptOut.y) > 32767.0f) {
                                    ptOut.y = (ptOut.y > 32767.0f) ? 32767.0f : -32768.0f;
                                }
                                Struct_140e654c0_v93* vertexStorage = (Struct_140e654c0_v93*)*((char**)self + 0xF);
                                uint32_t vertexIndex = page[idx3 + 2];
                                Struct_140e67a50* unk08 = (Struct_140e67a50*)vertexStorage->vertexWriter;
                                uintptr_t pageTable = *((uintptr_t*)self + 0xE) + (uintptr_t)(index * vertexStorage->vertexSize);
                                uint32_t colArg = (vertexIndex == 0xFFFFFFFFU) ? colNoAlpha : swappedCol;
                                (*(SetVertexFn*)((uintptr_t)unk08->unk00 + 8))(unk08, pageTable, ptOut.x, ptOut.y, colArg);
                                uint32_t facArg = (vertexIndex == 0xFFFFFFFFU) ? maskColorB : maskColorA;
                                (*(SetFactorFn*)((uintptr_t)unk08->unk00 + 0x28))(unk08, pageTable, facArg);
                                ++index;
                            } while (index < unk20->vertexCount);
                        }
                    } else if (unk4F0) {
                        do {
                            uint32_t* page = ((uint32_t**)unk20->aaVertexPages)[index >> 8];
                            size_t idx3 = (size_t)(uint8_t)index * 3;
                            uint32_t vertexColor = page[idx3 + 2];
                            float vx = *(float*)&page[idx3];
                            float vy = *(float*)&page[idx3 + 1];
                            Struct_140e654c0_v93* colorStorage = (Struct_140e654c0_v93*)*((char**)self + 0xF);
                            Struct_140e67a50* unk08 = (Struct_140e67a50*)colorStorage->vertexWriter;
                            uintptr_t vertexAddress = *((uintptr_t*)self + 0xE) + (uintptr_t)(index * colorStorage->vertexSize);
                            uint32_t colArg = (vertexColor == 0xFFFFFFFFU) ? colNoAlpha : swappedCol;
                            (*(SetVertexFn*)((uintptr_t)unk08->unk00 + 8))(unk08, vertexAddress, vx, vy, colArg);
                            uint32_t facArg = (vertexColor == 0xFFFFFFFFU) ? maskColorB : maskColorA;
                            (*(SetFactorFn*)((uintptr_t)unk08->unk00 + 0x28))(unk08, vertexAddress, facArg);
                            ++index;
                        } while (index < unk20->vertexCount);
                    }
                    *((char*)self->hasEdgeAa) = 1;
                    index = 0;
                }
            } else {
                GFxVertexArray_SetFormat((char*)v83, 1);
                GFxVertexArray_Resize(v83, unk20->vertexCount);
                uint32_t vertexCursor = 0;
                **((uint64_t**)self + 9) = 1;
                uint32_t unk4F0 = unk20->vertexCount;
                if (isScalable) {
                    if (unk4F0) {
                        do {
                            float* page = ((float**)unk20->aaVertexPages)[vertexCursor >> 8];
                            size_t idx3 = (size_t)(uint8_t)vertexCursor * 3;
                            Point2F ptIn, ptOut;
                            ptIn.x = page[idx3];
                            ptIn.y = page[idx3 + 1];
                            GMatrix2D_Transform(&mat2, &ptOut, &ptIn);
                            if (fabsf(ptOut.x) > 32767.0f) {
                                ptOut.x = (ptOut.x > 32767.0f) ? 32767.0f : -32768.0f;
                            }
                            if (fabsf(ptOut.y) > 32767.0f) {
                                ptOut.y = (ptOut.y > 32767.0f) ? 32767.0f : -32768.0f;
                            }
                            Struct_140e654c0_vDesc* vDesc = (Struct_140e654c0_vDesc*)*((char**)self + 0xF);
                            void* vWriter = vDesc->vWriter;
                            uintptr_t dst = *((uintptr_t*)self + 0xE) + (uintptr_t)(vertexCursor * vDesc->vertexSize);
                            (*(SetVertexFn*)(*(uintptr_t*)vWriter + 8))(vWriter, dst, ptOut.x, ptOut.y, 0);
                            ++vertexCursor;
                        } while (vertexCursor < unk20->vertexCount);
                    }
                } else if (unk4F0) {
                    do {
                        float* page = ((float**)unk20->aaVertexPages)[vertexCursor >> 8];
                        size_t idx3 = (size_t)(uint8_t)vertexCursor * 3;
                        float vx = page[idx3];
                        float vy = page[idx3 + 1];
                        Struct_140e654c0_vDesc* vDesc = (Struct_140e654c0_vDesc*)*((char**)self + 0xF);
                        void* vWriter = vDesc->vWriter;
                        uintptr_t dst = *((uintptr_t*)self + 0xE) + (uintptr_t)(vertexCursor * vDesc->vertexSize);
                        (*(SetVertexFn*)(*(uintptr_t*)vWriter + 8))(vWriter, dst, vx, vy, 0);
                        ++vertexCursor;
                    } while (vertexCursor < unk20->vertexCount);
                }
            }

            if (*v83) {
                for (uint32_t i = 0; i < *(uint32_t*)&unk20->aaTriangleCount; ++i) {
                    uint16_t** v111 = (uint16_t**)(*((char**)self + 9) + 0x18);
                    Struct_140e654c0_v112* triangleRecord = (Struct_140e654c0_v112*)&((Struct_140e654c0_i_el*)(((char**)unk20->aaTrianglePages)[i >> 8]))[(size_t)(uint8_t)i];
                    uint16_t idx0 = triangleRecord->indexA;
                    uint16_t idx1 = triangleRecord->indexB;
                    uint16_t idx2 = triangleRecord->indexC;
                    PushIndex(v111, idx0);
                    PushIndex(v111, idx1);
                    PushIndex(v111, idx2);
                }
            }
            Struct_140e654c0_v132* unk70 = (Struct_140e654c0_v132*)(void*)context->pRenderStats;
            if (unk70) {
                unk70->triangleCount += (uint32_t)(*(uint64_t*)&((Struct_140e654c0_self*)(*((char**)self + 9)))->indexCount / 3ULL);
            }
        } else {
            sub_140e8cdc0((char*)&unk20->fillRule);
            unk20->unk108 = 0;
            unk20->unk128 = 0;
            GCompoundShape_ctor((char*)&unk20->strokeShape);

            float v133 = (scaleMultiplier * -10.0f) / context->PixelScale;
            if (!isScalable) {
                v133 = v133 / verticalWidthScale;
            }
            float product = adjustedWidth * scaleMultiplier;
            if (usesEdgeAA) {
                float s = (v133 + v133) + product;
                product = (1.0f > s) ? 1.0f : s; /* maxss 1,s */
            }

            uint16_t flags18 = (lineStyle->StyleFlags);
            uint16_t joinBits = flags18 & 0x30;
            int unkF8;
            if (joinBits == 0x10) {
                unkF8 = 4;
            } else {
                unkF8 = (joinBits == 0x20) ? 0 : 3;
            }
            unk20->strokeLineJoin = unkF8;

            int unk100 = 2;
            int unkFC;
            if ((flags18 & 0xC0) == 0x40) {
                unkFC = 0;
            } else if ((flags18 & 0xC0) == 0x80) {
                unkFC = 1;
            } else {
                unkFC = 2;
            }
            unk20->strokeStartCap = unkFC;

            uint16_t endCap = (flags18 >> 2) & 0xC0;
            if (endCap == 0x40) {
                unk100 = 0;
            } else if (endCap == 0x80) {
                unk100 = 1;
            }
            float unkF0 = product * 0.5f;
            unk20->strokeEndCap = unk100;
            unk20->strokeWidthLeft = unkF0;
            if (unkF0 < 0.0f) {
                unkF0 = -unkF0;
            }
            unk20->strokeWidthRight = unkF0;
            if ((*(uint8_t*)&(lineStyle->StyleFlags) & 0x30) == 0x20) {
                unk20->strokeMiterLimit = (lineStyle->MiterSize);
            }

            GCompoundShape_SetCurveTolerance(&unk20->strokeShape, scaleMultiplier * errorTolerance);
            TessellateCompoundShapePaths(&unk20->strokeWidthLeft, &unk20->compoundShape, *(unsigned int*)self, &unk20->strokeShape, 1);

            unk20->fillRule = 0;
            uint8_t flag20 = ((unk68->renderFlags >> 5) & 1);
            unk20->unk134 = 1;
            unk20->optimizeTriangles = flag20;
            unk20->unk136 = flag20;
            unk20->unk137 = flag20;
            GTessellator_AddShape((char*)&unk20->fillRule, (char*)&unk20->strokeShape, 1);
            ++unk20->shapeCount;

            if (unk20->meshVertexCount) {
                void* cachedMeshHolder = *((void**)self + 0x11);
                if (cachedMeshHolder) {
                    (*(void(__fastcall**)(void*, unsigned int*, uint32_t))(*(uintptr_t*)cachedMeshHolder + 0xE8))(cachedMeshHolder, (unsigned int*)self + 0x22, 1);
                }
                *((uint64_t*)self + 0x11) = 0;
                *((uint64_t*)self + 0x12) = 0;
                *((char*)self->hasEdgeAa) = 0;

                if (savedEdgeAA) {
                    ArrayTri arrTri = {nullptr, 0, 0};
                    void* reloadedComplexFill = lineStyle->pComplexFill;
                    if (reloadedComplexFill) {
                        GArrayDataBase_GFxFillStyle_PushBack(&arrTri, reloadedComplexFill);
                    } else {
                        StyleObj st;
                        GFxFillStyle_ctor_037f0((char*)&st);
                        st.color = lineStyle->Color;
                        GArrayDataBase_GFxFillStyle_PushBack(&arrTri, &st);
                        GFxFillStyle_dtor(&st);
                    }
                    sub_140e98110(
                        (char*)&unk20->edgeAntiAliaser,
                        (char*)&unk20->fillRule,
                        arrTri.data,
                        (void*)arrTri.size,
                        v133,
                        0,
                        (lineStyle->pComplexFill != nullptr) ? 0xFFFFFFU : 0U);
                    if (sub_140e98100((char*)&unk20->edgeAntiAliaser) <= 0xFFFE) {
                        *((char*)self->AllowCxformAddAlpha) = curCxformAddAlpha;
                        int fmt = (curCxformAddAlpha || lineStyle->pComplexFill != nullptr) ? 4 : 3;
                        GFxVertexArray_SetFormat((char*)((unsigned int*)self + 0x1A), fmt);
                        char wasGenerated;
                        if (isScalable) {
                            wasGenerated = GFxEdgeAAGenerator_GenerateSolidMesh((char*)&unk20->edgeAntiAliaser, (unsigned int*)self + 0x1A, *((char**)self + 9), &mat2);
                        } else {
                            wasGenerated = sub_140e96cd0((char*)&unk20->edgeAntiAliaser, (unsigned int*)self + 0x1A, *((char**)self + 9), 1.0f);
                        }
                        Struct_140e654c0_v132* unk70 = (Struct_140e654c0_v132*)(void*)context->pRenderStats;
                        if (unk70) {
                            unk70->triangleCount += (uint32_t)(*(uint64_t*)&((Struct_140e654c0_self*)(*((char**)self + 9)))->indexCount / 3ULL);
                        }
                        if (wasGenerated) {
                            *((char*)self->hasEdgeAa) = 1;
                            if (lineStyle->pComplexFill) {
                                Struct_140e67a50* solidMeshData = (Struct_140e67a50*)*((uint64_t**)self + 9);
                                *(unsigned long long*)&solidMeshData->unk00 = 1;
                                solidMeshData->unk08 = 0xFFFFFFFFFFFFFFFFULL;
                                *(uint32_t*)&((Struct_140e654c0_self*)(*((char**)self + 9)))->hasComplexFill = 1;
                            }
                        }
                    }
                    GArray_GFxFillStyle_dtor_25000(&arrTri);
                    if (*((char*)self->hasEdgeAa)) {
                        goto LABEL_248;
                    }
                }

                GFxVertexArray_SetFormat((char*)((unsigned int*)self + 0x1A), 1);
                GFxVertexArray_Resize((unsigned int*)self + 0x1A, unk20->meshVertexCount);
                uint32_t transformedVertex = 0;
                uint32_t unk310 = unk20->meshVertexCount;
                if (isScalable) {
                    if (unk310) {
                        do {
                            size_t vertexPageOffset = transformedVertex & 0x3FF;
                            float* page = ((float**)unk20->meshVertexPages)[transformedVertex >> 10];
                            Point2F ptIn, ptOut;
                            ptIn.x = page[vertexPageOffset * 2];
                            ptIn.y = page[vertexPageOffset * 2 + 1];
                            GMatrix2D_Transform(&mat2, &ptOut, &ptIn);
                            if (fabsf(ptOut.x) > 32767.0f) {
                                ptOut.x = (ptOut.x > 32767.0f) ? 32767.0f : -32768.0f;
                            }
                            if (fabsf(ptOut.y) > 32767.0f) {
                                ptOut.y = (ptOut.y > 32767.0f) ? 32767.0f : -32768.0f;
                            }
                            Struct_140e654c0_vDesc* vDesc = (Struct_140e654c0_vDesc*)*((char**)self + 0xF);
                            void* vWriter = vDesc->vWriter;
                            uintptr_t dst = *((uintptr_t*)self + 0xE) + (uintptr_t)(transformedVertex * vDesc->vertexSize);
                            (*(SetVertexFn*)(*(uintptr_t*)vWriter + 8))(vWriter, dst, ptOut.x, ptOut.y, 0);
                            ++transformedVertex;
                        } while (transformedVertex < unk20->meshVertexCount);
                    }
                } else if (unk310) {
                    do {
                        size_t vertexPageOffset = transformedVertex & 0x3FF;
                        float* page = ((float**)unk20->meshVertexPages)[transformedVertex >> 10];
                        float vx = page[vertexPageOffset * 2];
                        float vy = page[vertexPageOffset * 2 + 1];
                        Struct_140e654c0_vDesc* vDesc = (Struct_140e654c0_vDesc*)*((char**)self + 0xF);
                        void* vWriter = vDesc->vWriter;
                        uintptr_t dst = *((uintptr_t*)self + 0xE) + (uintptr_t)(transformedVertex * vDesc->vertexSize);
                        (*(SetVertexFn*)(*(uintptr_t*)vWriter + 8))(vWriter, dst, vx, vy, 0);
                        ++transformedVertex;
                    } while (transformedVertex < unk20->meshVertexCount);
                }

                for (uint32_t j = 0; j < unk20->monotoneCount; ++j) {
                    GTessellator_TriangulateMonotone((char*)&unk20->fillRule, j);
                    GFxMesh_AddTriangles(*((char**)self + 9), 0, (char*)&unk20->fillRule);
                }
                Struct_140e654c0_v132* displayStatistics = (Struct_140e654c0_v132*)(void*)context->pRenderStats;
                if (displayStatistics) {
                    displayStatistics->triangleCount += (uint32_t)(*(uint64_t*)&((Struct_140e654c0_self*)(*((char**)self + 9)))->indexCount / 3ULL);
                }
            }
        }
    }

LABEL_248:
    *((char*)self->isHairline) = savedHairline;
    *((char*)self->isScalable) = isScalable;
    *((char*)self->AllowCxformAddAlpha) = curCxformAddAlpha;
    *((float*)self + 0x14) = adjustedWidth;
    *((float*)self + 0x17) = xScale;
    *((float*)self + 0x18) = curYScale;

LABEL_250:
    if (((unsigned int*)self)[0x1A]) {
        PtrFlag pf2;
        pf2.ptr = (unsigned int*)self + 0x22;
        pf2.flag = 0;
        GFxVertexArray_ApplyToRenderer((unsigned int*)self + 0x1A, unk68->renderer, (long long)&pf2);

        StyleObj st2;
        GFxFillStyle_ctor_037f0((char*)&st2);
        char* pfills = nullptr;
        char useEdgeAA = *((char*)self->hasEdgeAa);
        unsigned int fillsSize = 0;
        if (lineStyle->pComplexFill) {
            pfills = (char*)lineStyle->pComplexFill;
            widthRatio = 1.0f / scaleMultiplier;
            fillsSize = 1;
        } else if (!useEdgeAA) {
            pfills = (char*)&st2;
            st2.color = lineStyle->Color;
            useEdgeAA = 0;
            fillsSize = 1;
        }
        GFxMesh_Display(*((char**)self + 9), context, pfills, fillsSize, 0, ((unsigned int*)self)[0x1A], widthRatio, nullptr, useEdgeAA);
        GFxFillStyle_dtor(&st2);
        return 1;
    }
    return 0;
}
