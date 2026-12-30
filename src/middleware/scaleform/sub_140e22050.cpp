// name: GFxShapeBase::PointInShape<GFxPathData>  // src: GUESS (confidence: medium) (counts the crossings of a ray with the filled paths and tests the point against the widened lines)
// sub_140e22050: shape point hit test (fill: crossing count over the packed path stream; strokes: stroke the paths
// with the stroke styles of vfunc +0x50 and test the result). Returns true on a hit. Mouse hit tests of menu
// buttons go through here (trapping stub on the play-test 2026-11-21: Tween menu buttons not clickable).
// From the fk09 draft, checked block by block against the retail asm (stack records at retail's rsp+0x68 / rbp-0x60).
#include "types/GFxPathData__PathsIterator.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e22050_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e22050_unk18_el {
    unsigned char vertex[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e22050_unk98: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e22050_unk98 {
    unsigned char _pad_0[0x8];
    unsigned int vertexCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e22050_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e22050_unk90_el {
    unsigned char path[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e22050_pageBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e22050_pageBase {
    unsigned char _pad_0[0x8];
    int usedBytes;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e22050_pageBase) == 0xC, "Struct_140e22050_pageBase layout");
}

namespace {
// Struct_140e22050_pathEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e22050_pathEntry {
    unsigned char _pad_0[0x18];
    int lineStyle;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e22050_pathEntry) == 0x1C, "Struct_140e22050_pathEntry layout");
}

namespace {
// Struct_140e22050_style: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e22050_style {
    unsigned char _pad_0[0x8];
    unsigned short lineWidth;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];
    unsigned short flags;  // 18  src: GUESS (low)
    unsigned char _pad_1A[0x2];
    unsigned int miterLimit;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e22050_style) == 0x20, "Struct_140e22050_style layout");
}

namespace {
// Struct_140e22050_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e22050_arr {
    unsigned long long size;           // 00  src: GUESS (low)
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long pages;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e22050_arr) == 0x20, "Struct_140e22050_arr layout");
}

namespace {
// Struct_140e22050_helper: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e22050_helper {
    unsigned char _pad_0[0x10];
    float widthLeft;                        // 10  src: GUESS (medium)
    float widthRight;                        // 14  src: GUESS (medium)
    unsigned int joinMode;                 // 18  src: GUESS (low)
    unsigned int startCapacity;                 // 1C  src: GUESS (low)
    unsigned int endCapacity;                 // 20  src: GUESS (low)
    unsigned int miterLimit;                 // 24  src: GUESS (medium)
    unsigned char _pad_28[0x28];
    float curveTolerance;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char vertices[0x20];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int pathCount;                 // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x14];
    unsigned long long pathPages;           // 90  src: GUESS (medium)
    unsigned long long currentPath;           // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x20];
    unsigned char strokeShape[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e22050_helper) == 0xC8, "Struct_140e22050_helper layout");
}

namespace {
// Struct_140e22050_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e22050_p {
    unsigned char pathFlags;                // 00  src: GUESS (medium)
    char leftFill;                         // 01  src: GUESS (medium)
    char rightFill;                         // 02  src: GUESS (medium)
    char lineStyle;                         // 03  src: GUESS (medium)
    unsigned char wideStyles[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e22050_p) == 0x8, "Struct_140e22050_p layout");
}

namespace {
// Struct_140e22050_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e22050_v6 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x8];
    unsigned short unk20;  // 20
    unsigned char _pad_22[0x6];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_140e22050_v6) == 0x30, "Struct_140e22050_v6 layout");
}

namespace {
struct RefCountObj;
struct DecodeState {  // retail rsp+0x68 .. rsp+0xa0
    void* unk00;
    uint32_t curEdge;                   // +0x08
    uint32_t numEdges;                  // +0x0c
    int32_t startX;                     // +0x10
    int32_t startY;                     // +0x14
    void* unk18;
    char* nextPos0;                     // +0x20
    char* nextPos1;                     // +0x28
    float mul;                          // +0x30
    uint32_t pad34;
};
static_assert(sizeof(DecodeState) == 0x38, "decoder state");
static_assert(offsetof(DecodeState, mul) == 0x30, "decoder state");
struct DecodeOut {  // retail rbp-0x60 .. rbp-0x48
    float cx;
    float cy;
    float ax;
    float ay;
    char isCurve;  // +0x10
    char pad11[7];
};
static_assert(sizeof(DecodeOut) == 0x18, "edge record");
struct PathContainer;
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(RefCountObj* self);  // 140cf3270
extern "C" void GFxScale9GridInfo_Scale9Grid_TransformPoint(float* self, float* x, float* y);  // 140deefe0
extern "C" void* GFxPathData_EdgesIterator_ctor(void* self, GFxPathData__PathsIterator* pathDataPathsIterator);  // 140e24520
extern "C" char* GFxRenderGenStroker_ctor(char* styleState);  // 140e247d0
extern "C" unsigned char GFxShape_CheckCurveCrossing(float x0, float y0, float x1, float y1, float x2, float y2, float px, float py);  // 140e26a70
extern "C" char GFxPathData_PathsIterator_EdgesIterator_GetEdge(DecodeState* s, DecodeOut* out, char half);  // 140e27bd0
extern "C" short GFxPathData_PathsIterator_SkipComplex(void* self);  // 140e2bc10
extern "C" unsigned long long GArrayPagedBase_allocatePage_2bf20(void* a1, unsigned long long idx);  // 140e2bf20
extern "C" long long GCompoundShape_AddCurve(long long* self, float controlX, float controlY, float endX, float endY);  // 140e62780
extern "C" long long GCompoundShape_BeginPath_629a0(long long shape, int lStyle, int rStyle, int lineStyle, float startX, float startY);  // 140e629a0
extern "C" unsigned int GCompoundShape_ctor(char* a);  // 140e62ae0
extern "C" bool GCompoundShape_PointInShape(const PathContainer* pathContainer, float x, float y, bool nonZero);  // 140e630a0
extern "C" void GCompoundShape_SetCurveTolerance(float* dst, float value);  // 140e636a0
extern "C" void sub_140e84130(void* stroker, void* srcPath, void* dstPath, bool closed);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140e22050(char* shape /* src: GUESS (medium) */, Struct_140e22050_v6* pathsIterator /* src: GUESS (medium) */, float* transform /* src: GUESS (medium) */, float pointX /* src: GUESS (medium) */, float pointY /* src: GUESS (medium) */) {
    uint32_t numStrokeStyles = 0;
    GFxPathData__PathsIterator* iter = (GFxPathData__PathsIterator*)pathsIterator;
    char* strokeStyles = (*(char* (**)(char*, uint32_t*))(*(uintptr_t*)shape + 0x50))(shape, &numStrokeStyles);

    bool testStrokes;
    if (numStrokeStyles != 0 && (shape[0x38] & 0x40) != 0)
        testStrokes = true;
    else
        testStrokes = false;

    uint32_t curPath = iter->CurIndex;
    uint32_t numPaths = (iter->Count);
    Struct_140e22050_helper* helper = nullptr;
    int inside = 0;

    if (curPath < numPaths) {
        do {
            Struct_140e22050_p* p = (Struct_140e22050_p*)iter->CurPathsPtr;
            uint8_t b = p->pathFlags;
            if ((b & 7) != 0) {
                uint32_t f0, f1, ls;
                if ((b & 1) != 0 || ((b & 6) == 2)) {
                    f0 = (uint8_t)p->leftFill;
                    f1 = (uint8_t)p->rightFill;
                    ls = (uint8_t)p->lineStyle;
                } else if ((b & 6) == 4) {
                    uint16_t* w = (uint16_t*)((uintptr_t)&p->rightFill & ~(uintptr_t)1);
                    f0 = w[0];
                    f1 = w[1];
                    ls = w[2];
                } else {
                    uint32_t* d = (uint32_t*)((uintptr_t)&p->wideStyles & ~(uintptr_t)3);
                    f0 = d[0];
                    f1 = d[1];
                    ls = d[2];
                }

                if (ls == 0 && (f0 == 0) == (f1 == 0)) {
                    GFxPathData_PathsIterator_SkipComplex(iter);
                } else {
                    DecodeState dec;
                    GFxPathData_EdgesIterator_ctor(&dec, iter);
                    float x0 = (float)dec.startX * dec.mul;
                    float y0 = (float)dec.startY * dec.mul;
                    if (transform)
                        GFxScale9GridInfo_Scale9Grid_TransformPoint(transform, &x0, &y0);

                    if (testStrokes && ls != 0) {
                        if (!helper) {
                            char* mem = (char*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x130, 0);
                            if (mem)
                                helper = (Struct_140e22050_helper*)GFxRenderGenStroker_ctor(mem);
                            else
                                helper = nullptr;
                            GCompoundShape_SetCurveTolerance(&helper->curveTolerance, 20.0f);
                            GCompoundShape_SetCurveTolerance((float*)&helper->strokeShape, helper->curveTolerance);
                        }
                        GCompoundShape_BeginPath_629a0((long long)&helper->curveTolerance, -1, -1, ls - 1, x0, y0);
                    }

                    if (dec.curEdge < dec.numEdges) {
                        int f0Zero = (f0 == 0);
                        int f1Zero = (f1 == 0);
                        do {
                            DecodeOut out;
                            GFxPathData_PathsIterator_EdgesIterator_GetEdge(&dec, &out, 0);
                            if (transform)
                                GFxScale9GridInfo_Scale9Grid_TransformPoint(transform, &out.ax, &out.ay);

                            float yLow = y0;
                            float outAy = out.ay;
                            float xLow = x0;
                            float yHigh = outAy;
                            float outAx = out.ax;
                            float xHigh = outAx;
                            if (yLow > yHigh) {
                                xLow = xHigh;
                                yLow = yHigh;
                                xHigh = x0;
                                yHigh = y0;
                            }

                            char isCurve = out.isCurve;
                            if (isCurve) {
                                if (transform) {
                                    GFxScale9GridInfo_Scale9Grid_TransformPoint(transform, &out.cx, &out.cy);
                                    isCurve = out.isCurve;
                                    outAy = out.ay;
                                    outAx = out.ax;
                                }
                                if (f0Zero != f1Zero &&
                                    GFxShape_CheckCurveCrossing(xLow, yLow, out.cx, out.cy, xHigh, yHigh, pointX, pointY)) {
                                    inside ^= 1;
                                }
                            } else {
                                if (f0Zero != f1Zero &&
                                    pointY >= yLow && yHigh > pointY &&
                                    ((pointX - xHigh) * (yHigh - yLow) - (xHigh - xLow) * (pointY - yHigh)) > 0.0f) {
                                    inside ^= 1;
                                }
                            }

                            if (testStrokes && ls != 0) {
                                if (isCurve) {
                                    GCompoundShape_AddCurve((long long*)&helper->curveTolerance, out.cx, out.cy, outAx, outAy);
                                } else {
                                    Struct_140e22050_arr* arr = (Struct_140e22050_arr*)&helper->vertices;
                                    uint64_t sz = arr->size;
                                    uint64_t page = sz >> 8;
                                    if (page >= arr->pageCount) {
                                        GArrayPagedBase_allocatePage_2bf20(arr, page);
                                        sz = arr->size;
                                    }
                                    float* slot = (float*)&((Struct_140e22050_unk18_el*)(((uintptr_t*)arr->pages)[page]))[(uint8_t)sz];
                                    slot[0] = outAx;
                                    slot[1] = outAy;
                                    arr->size++;
                                    (*(uint32_t*)&((Struct_140e22050_unk98*)helper->currentPath)->vertexCount)++;
                                }
                                outAx = out.ax;
                                outAy = out.ay;
                            }
                            x0 = outAx;
                            y0 = outAy;
                        } while (dec.curEdge < dec.numEdges);
                        iter = (GFxPathData__PathsIterator*)pathsIterator;
                    }

                    char* nextP = dec.nextPos0 ? dec.nextPos0 : dec.nextPos1;
                    Struct_140e22050_pageBase* pageBase = (Struct_140e22050_pageBase*)((char*)iter->Paths - iter->Paths_PathsPageOffset);
                    (*(unsigned int*)&iter->CurIndex)++;
                    iter->CurPathsPtr = nextP;
                    if ((nextP - (char*)pageBase - 0x0C) >= (ptrdiff_t)pageBase->usedBytes) {
                        char* nextBlock = *(char**)pageBase;
                        char* newP = nextBlock ? (nextBlock + 0x0C) : nullptr;
                        iter->CurPathsPtr = newP;
                        if (nextBlock) {
                            *(void**)&iter->Paths = newP;
                            iter->Paths_PathsPageOffset = (uintptr_t)newP - (uintptr_t)nextBlock;
                        }
                    }
                }
            } else {
                if (inside)
                    goto hit;
                if (curPath < numPaths) {
                    char* nextP = &p->leftFill;
                    Struct_140e22050_pageBase* pageBase = (Struct_140e22050_pageBase*)iter->Paths;
                    iter->CurPathsPtr = nextP;
                    iter->CurIndex = curPath + 1;
                    pageBase = (Struct_140e22050_pageBase*)((char*)pageBase - iter->Paths_PathsPageOffset);
                    if ((nextP - (char*)pageBase - 0x0C) >= (ptrdiff_t)pageBase->usedBytes) {
                        char* nextBlock = *(char**)pageBase;
                        char* newP = nextBlock ? (nextBlock + 0x0C) : nullptr;
                        iter->CurPathsPtr = newP;
                        if (nextBlock) {
                            *(void**)&iter->Paths = newP;
                            iter->Paths_PathsPageOffset = (uintptr_t)newP - (uintptr_t)nextBlock;
                        }
                    }
                }
                inside = 0;
            }
            curPath = iter->CurIndex;
            numPaths = (iter->Count);
        } while (curPath < numPaths);

        if (inside)
            goto hit;

        if (helper) {
            uint32_t i = 0;
            if (helper->pathCount > 0) {
                do {
                    Struct_140e22050_pathEntry* pathEntry = (Struct_140e22050_pathEntry*)ARRAY_ELEMENT(Struct_140e22050_unk90_el, (*(char**)((uintptr_t)helper->pathPages + ((uintptr_t)(i >> 6) * 8))), (i & 0x3F));
                    Struct_140e22050_style* style = &((Struct_140e22050_style*)strokeStyles)[(ptrdiff_t)pathEntry->lineStyle];
                    float w = style->lineWidth;
                    float halfW = ((20.0f > w) ? 20.0f : w) * 0.5f;
                    helper->widthLeft = halfW;
                    if (0.0f > halfW)
                        halfW = -halfW;
                    helper->widthRight = halfW;

                    uint16_t flags = style->flags;
                    uint32_t joinMode;
                    if ((flags & 0x30) == 0x10)
                        joinMode = 4;
                    else
                        joinMode = ((flags & 0x30) == 0x20) ? 0 : 3;
                    helper->joinMode = joinMode;

                    uint32_t startCap;
                    if ((flags & 0xC0) == 0x40)
                        startCap = 0;
                    else if ((flags & 0xC0) == 0x80)
                        startCap = 1;
                    else
                        startCap = 2;
                    helper->startCapacity = startCap;

                    uint32_t endCap;
                    uint16_t endFlags = (flags >> 2) & 0xC0;
                    if (endFlags == 0x40)
                        endCap = 0;
                    else if (endFlags == 0x80)
                        endCap = 1;
                    else
                        endCap = 2;
                    helper->endCapacity = endCap;

                    if ((*(uint8_t*)&style->flags & 0x30) == 0x20)
                        helper->miterLimit = style->miterLimit;

                    GCompoundShape_ctor((char*)&helper->strokeShape);
                    sub_140e84130(&helper->widthLeft, pathEntry, &helper->strokeShape, true);
                    if (GCompoundShape_PointInShape((const PathContainer*)&helper->strokeShape, pointX, pointY, true))
                        goto hit;
                    ++i;
                } while (i < helper->pathCount);
            }
        }
    }

    if (helper)
        GRefCountNTSImpl_Release((RefCountObj*)helper);
    return false;

hit:
    if (helper)
        GRefCountNTSImpl_Release((RefCountObj*)helper);
    return true;
}
