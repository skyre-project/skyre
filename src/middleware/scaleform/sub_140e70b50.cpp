// name: GFxFontCacheManagerImpl::copyAndTransformShape  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.704, 1 matched callees agree; declared void GFxFontCacheManagerImpl::copyAndTransformShape(GFxShapeNoStyles *,GFxShapeBase const *,GRect<float> *,bool,bool,float,float,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e70b50: GFx vector-glyph builder. a3 is the glyph (shape) object, a2 the destination payload, a4 an
// opaque value handed to a2's vtable +0x28 at the end. With a5 set the glyph is first rasterised through the
// font matrix at a1+0xDA8 (scaled by a1[0xE90] * 1024, 0.5 stroke, vtable +0x30 of the glyph) into a fresh
// path object v13 (sub_140e24970, 0x3C8); with a9 > 0 a second variant is built from the outline entries at
// a1+0xE58 using a1[0xE94] * a9. The shape's command iterator (vtable +0x90 -> +0x8) is then replayed into a
// local path object (move / line / cubic / close commands, offset by a7/a8 and optionally transformed through
// a1+0xE98 when a6 is set), and the result is finalised into a2 (+0x40/+0x58).
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GFxShapeNoStyles.h"
#include "types/GFxShapeBase.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_BuildOutlines_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BuildOutlines_a0 {
    unsigned char _pad_0[0xE40];
    unsigned int unkE40;  // E40
    unsigned char _pad_E44[0x14];
    char** unkE58;  // E58
};
}

namespace {
// Struct_BuildOutlines_BuildOutlines_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_BuildOutlines_BuildOutlines_2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_BuildOutlines_BuildOutlines: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BuildOutlines_BuildOutlines {
    unsigned char _pad_0[0x20];
    char** unk20;  // 20
};
}

namespace {
// Struct_BuildOutlines_pg_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BuildOutlines_pg_el {
    float unk00;                        // 00
    float unk04;                        // 04
};
}

namespace {
// Struct_BuildOutlines_pg2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BuildOutlines_pg2_el {
    float unk00;                        // 00
    float unk04;                        // 04
};
}

namespace {
// Struct_140e70b50_path: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e70b50_path {
    unsigned char _pad_0[0x20];
    void* buffer;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x10];
    int edgeCount;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140e70b50_path) == 0x40, "Struct_140e70b50_path layout");
}
extern "C" char* sub_140e247a0(char* a);
extern "C" unsigned int sub_140e2b4b0(char* a);
extern "C" void GFxPathPacker_SetMoveTo(char* a, int x, int y, unsigned flag);  // 140e2b620
extern "C" void sub_140e291b0(char* a, int x, int y);
extern "C" void GFxPathPacker_CurveToAbs(char* a, int controlX, int controlY, int anchorX, int anchorY);  // 140e27160
extern "C" void GFxPathPacker_Pack(char* a, char* b, char* c);  // 140e29220
extern "C" unsigned int GCompoundShape_ctor(char* a);  // 140e62ae0
extern "C" void FloatPairTable_ScaleAndOffset(char* table, float scaleX, float scaleY, float offsetX, float offsetY);  // 140e63630
extern "C" char sub_140e72e50(char* a1, char* shape);
extern "C" void TessellateCompoundShapePaths(char* a1, char* a2, unsigned a3, char* a4, char forceBoth);  // 140e83cf0
extern "C" void GMatrix2D_Transform(char* a1, float* out, float* in);  // 140d03e90
extern "C" char* GFxShapeNoStyles_ctor(void* self, unsigned shapeId);  // 140e24970
extern "C" void GFxResource_Release_2b2b0(void* shape);  // 140e2b2b0
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Seg {
    int type;
    float p[4];
    unsigned char flag;
    unsigned char pad[0x13];
};

typedef char* (*AllocFn)(void* self, unsigned size, unsigned long long z);
typedef void (*GetMatrixFn)(void* self, char* out, float scale);
typedef char (*NextFn)(void* self, Seg* out);

inline char* NewPath() {
    void* heap = GMemory_pGlobalHeap;
    char* obj = ((AllocFn)(*(void***)heap)[0x50 / 8])(heap, 0x70, 0);
    if (obj) return GFxShapeNoStyles_ctor(obj, 0x3C8);
    return 0;
}

// walks the outline table a1+0xE58 (0x20-byte entries) into a path object; scaled selects the 0.001 y scale
inline void BuildOutlines(char* a1, char* v13, char* path, bool scaled) {
    for (unsigned i = 0; i < ((Struct_BuildOutlines_a0*)a1)->unkE40; ++i) {
        char* e = (((Struct_BuildOutlines_a0*)a1)->unkE58)[i >> 6] + 0x20 * (i & 0x3F);
        if (((Struct_BuildOutlines_BuildOutlines_2*)e)->unk08 > 2u) {
            unsigned int base = ((Struct_BuildOutlines_BuildOutlines_2*)e)->unk0C;
            char* pg = (((Struct_BuildOutlines_BuildOutlines*)(*(char**)e))->unk20)[base >> 8];
            sub_140e2b4b0(path);
            *(unsigned long long*)path = 1;
            float fx = ((Struct_BuildOutlines_pg_el*)pg)[(unsigned char)base].unk00;
            float fy = ((Struct_BuildOutlines_pg_el*)pg)[(unsigned char)base].unk04;
            if (scaled) fy = fy * 0.0010000000474974513f;
            GFxPathPacker_SetMoveTo(path, fx, fy, 0);
            for (unsigned j = 1; j < ((Struct_BuildOutlines_BuildOutlines_2*)e)->unk08; ++j) {
                unsigned int idx = base + j;
                char* pg2 = (((Struct_BuildOutlines_BuildOutlines*)(*(char**)e))->unk20)[idx >> 8];
                float x = ((Struct_BuildOutlines_pg2_el*)pg2)[(unsigned char)idx].unk00;
                float y = ((Struct_BuildOutlines_pg2_el*)pg2)[(unsigned char)idx].unk04;
                if (scaled) y = y * 0.0010000000474974513f;
                sub_140e291b0(path, x, y);
            }
            if (((Struct_140e70b50_path*)path)->edgeCount) GFxPathPacker_Pack(path, v13 + 0x40, v13 + 0x58);
        }
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e70b50(GFxFontCacheManagerImpl* self, GFxShapeNoStyles* dst, GFxShapeBase* source, void* bbox, char fauxBold, char fauxItalic, float offx, float offy, int outline) {
    if (!source) return;
    alignas(16) char path[0x60];
    for (int q = 0; q < 0x60; ++q) path[q] = 0;
    Seg st;
    float workPoint[2];
    float tmp[2];
    float anchorPoint[2];
    char* curSource = (char*)source;
    sub_140e247a0(path);
    char curFauxBold = fauxBold;
    char* outlinePath = 0;
    float product = self->FauxBoldRatio * 1024.0f;
    bool built = false;
    if (fauxBold) {
        outlinePath = NewPath();
        ((GetMatrixFn)((void**)source->__vftable)[0x30 / 8])(source, (char*)&self->TmpShape1_CurveTolerance, 10.0f);
        FloatPairTable_ScaleAndOffset((char*)&self->TmpShape1_CurveTolerance, 1.0f, 1000.0f, 0.0f, 0.0f);
        if (!sub_140e72e50((char*)self, (char*)&self->TmpShape1_CurveTolerance)) product = -product;
        float unkD68 = product * 0.5f;
        self->Stroker_Width = unkD68;
        if (unkD68 < 0.0f) unkD68 = -unkD68;
        self->Stroker_WidthAbs = unkD68;
        self->Stroker_LineJoin = 0;
        GCompoundShape_ctor((char*)&self->TmpShape2_CurveTolerance);
        TessellateCompoundShapePaths((char*)&self->Stroker_Width, (char*)&self->TmpShape1_CurveTolerance, 0xFFFFFFFFu, (char*)&self->TmpShape2_CurveTolerance, 0);
        BuildOutlines((char*)self, outlinePath, path, true);
        built = true;
    } else {
        float savedOutline = (float)(unsigned int)outline;
        if (savedOutline > 0.0f) {
            outlinePath = NewPath();
            ((GetMatrixFn)((void**)source->__vftable)[0x30 / 8])(source, (char*)&self->TmpShape1_CurveTolerance, 10.0f);
            float unkE94 = ((savedOutline * self->OutlineRatio) * 1024.0f) * 0.5f;
            self->Stroker_Width = unkE94;
            if (unkE94 < 0.0f) unkE94 = -unkE94;
            self->Stroker_WidthAbs = unkE94;
            self->Stroker_LineJoin = 0;
            GCompoundShape_ctor((char*)&self->TmpShape2_CurveTolerance);
            TessellateCompoundShapePaths((char*)&self->Stroker_Width, (char*)&self->TmpShape1_CurveTolerance, 0xFFFFFFFFu, (char*)&self->TmpShape2_CurveTolerance, 1);
            BuildOutlines((char*)self, outlinePath, path, false);
            built = true;
        }
    }
    if (built) {
        curFauxBold = fauxBold;
        curSource = outlinePath;
    }

    void* pathIterator = ((void* (*)(void*))(*(void***)curSource)[0x90 / 8])(curSource);
    char savedFauxItalic = fauxItalic;
    NextFn next = (NextFn)(*(void***)pathIterator)[8 / 8];
    if (next(pathIterator, &st)) {
        float savedOffy = offy;
        float savedOffx = offx;
        do {
            if (st.type == 0) {
                float startX = st.p[0];
                float startY = st.p[1];
                sub_140e2b4b0(path);
                *(unsigned long long*)path = 1;
                float movedX = startX + savedOffx;
                float movedY = startY + savedOffy;
                workPoint[0] = movedX;
                workPoint[1] = movedY;
                if (savedFauxItalic) {
                    GMatrix2D_Transform((char*)&self->ItalicMtx_M_, tmp, workPoint);
                    movedX = tmp[0];
                    movedY = tmp[1];
                    workPoint[0] = tmp[0];
                    workPoint[1] = tmp[1];
                }
                GFxPathPacker_SetMoveTo(path, movedX, movedY, 0);
            } else if (st.type > 0) {
                if (st.type <= 2) {
                    if (((Struct_140e70b50_path*)path)->edgeCount) GFxPathPacker_Pack(path, (char*)&dst->PathAllocator, (char*)&dst->Paths);
                } else if (st.type == 3) {
                    float anchorX = st.p[2] + savedOffx;
                    float anchorY = st.p[3] + savedOffy;
                    if (st.flag) {
                        float controlX = st.p[0] + savedOffx;
                        float controlY = st.p[1] + savedOffy;
                        anchorPoint[0] = anchorX;
                        anchorPoint[1] = anchorY;
                        workPoint[0] = controlX;
                        workPoint[1] = controlY;
                        if (savedFauxItalic) {
                            float o1[2];
                            float o2[2];
                            GMatrix2D_Transform((char*)&self->ItalicMtx_M_, o1, workPoint);
                            workPoint[0] = o1[0];
                            workPoint[1] = o1[1];
                            GMatrix2D_Transform((char*)&self->ItalicMtx_M_, o2, anchorPoint);
                            anchorX = o2[0];
                            anchorY = o2[1];
                            controlY = workPoint[1];
                            controlX = workPoint[0];
                            anchorPoint[0] = o2[0];
                            anchorPoint[1] = o2[1];
                        }
                        GFxPathPacker_CurveToAbs(path, controlX, controlY, anchorX, anchorY);
                    } else {
                        workPoint[0] = anchorX;
                        workPoint[1] = anchorY;
                        if (savedFauxItalic) {
                            GMatrix2D_Transform((char*)&self->ItalicMtx_M_, tmp, workPoint);
                            anchorX = tmp[0];
                            anchorY = tmp[1];
                            workPoint[0] = tmp[0];
                            workPoint[1] = tmp[1];
                        }
                        sub_140e291b0(path, anchorX, anchorY);
                    }
                }
            }
        } while (next(pathIterator, &st));
    }
    if (curFauxBold || savedFauxItalic) ((void (*)(void*, void*))(*(void***)dst)[0x28 / 8])(dst, bbox);
    GRefCountNTSImpl_Release(pathIterator);
    if (outlinePath) GFxResource_Release_2b2b0(outlinePath);
    GMemoryHeap* heap = GMemory_pGlobalHeap;
    ((void (*)(void*, void*))(*(void***)heap)[0x60 / 8])(heap, ((Struct_140e70b50_path*)path)->buffer);
}
