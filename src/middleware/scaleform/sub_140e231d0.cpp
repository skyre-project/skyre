// name: GFxShapeBase::PreTessellateImpl<GFxSwfPathData>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429, 3 matched callees agree; declared void GFxShapeBase::PreTessellateImpl<GFxSwfPathData>(float,GFxRenderConfig const &,float))
// sub_140e231d0: builds and caches the tessellated mesh for a GFx shape data object
#include "types/GFxShapeBase.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "types/GFxMeshSet.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e231d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e231d0_unk00 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e231d0_unk00) == 0x50, "Struct_140e231d0_unk00 layout");
}

namespace {
// Struct_140e231d0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e231d0_v9 {
    unsigned char _pad_0[0x10];
    unsigned char compoundShape[0x68];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk78;                // 78
};
static_assert(sizeof(Struct_140e231d0_v9) == 0x79, "Struct_140e231d0_v9 layout");
}

namespace {
// Struct_140e231d0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e231d0_a3 {
    unsigned char _pad_0[0x20];
    float curveError;                        // 20  src: GUESS (low)
    unsigned char stateFlags;                // 24  src: GUESS (low)
    unsigned char _pad_25[0x7];
    unsigned int configFlags;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e231d0_a3) == 0x30, "Struct_140e231d0_a3 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" float DAT_14182d624;
extern "C" float DAT_141b5be00;
extern "C" float DAT_141b5be8c;

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" char* GFxSwfPathData_PathsIterator_ctor(char* self, GFxShapeBase* shapeBase);  // 140e24b00
extern "C" long long GFxSwfPathData_PathsIterator_AddForTessellation(char* self, unsigned long long* compoundShape);  // 140e25f90
extern "C" void GFxSwfPathData_PathsIterator_ReadNext(char* self);  // 140e2a5f0
extern "C" unsigned int GCompoundShape_ctor(char* a);  // 140e62ae0
extern "C" void GCompoundShape_PerceiveCoherence(char* shape, float tol);  // 140e632a0
extern "C" void GCompoundShape_SetCurveTolerance(char* dst, float value);  // 140e636a0
extern "C" GFxMeshSet* GFxMeshSet_ctor(char* self, float screenPixelSize, float curveError, char edgeAADisabled, char optTriangles);  // 140e63af0
extern "C" long long GFxMeshSet_AddTessellatedShape(char* a1, char* shape, char* styles, unsigned long long numStyles, char* a5, char* a6);  // 140e646c0
extern "C" void ComputeQuantizationScale(void* self, void* components, float a3);  // 140e68470
extern "C" void* GFxRenderGen_ctor(void* self, void* pheap);  // 140e68510

namespace {
struct PathIter {
    char pad0[0x34];
    unsigned char state;
    char pad1[0x0B];
    int x;
    int y;
    char pad2[0x20];
    int cx;
    int cy;
    int ax;
    int ay;
    int dx;
    int dy;
    char pad3[0x04];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e231d0(GFxShapeBase* shapeBase /* src: GUESS (medium) */, float masterScale /* src: GUESS (medium) */, Struct_140e231d0_a3* config /* src: GUESS (medium) */, float maxStrokeExtent /* src: GUESS (medium) */) {
    if (shapeBase->pPreTessMesh != 0)
        return;

    bool edgeAADisabled;
    if ((config->stateFlags & 0x10) != 0 &&
        ((config->configFlags & 0x100) != 0) &&
        (((config->configFlags >> 9) & 1) != 0 || (shapeBase->Flags & 1) == 0)) {
        edgeAADisabled = false;
    } else {
        edgeAADisabled = true;
    }

    GMemoryHeap* heap = GMemory_pGlobalHeap;
    void* mem1 = heap->vtbl->Alloc_A(heap, 0x680, 0);
    Struct_140e231d0_v9* tessState = (Struct_140e231d0_v9*)(mem1 ? (char*)GFxRenderGen_ctor(mem1, GMemory_pGlobalHeap) : 0);

    float scale = kFloat_20 / masterScale;
    int tag = 0x83;
    GMemoryHeap* heap2 = GMemory_pGlobalHeap;
    float tol = scale * kFloat_0p75 * config->curveError;
    char* mem2 = (char*)heap2->vtbl->AllocAutoHeap_E(heap2, (char*)shapeBase, 0xC8, &tag);
    GFxMeshSet* meshSet = mem2 ? GFxMeshSet_ctor(mem2, scale, tol, edgeAADisabled, 0) : 0;

    shapeBase->pPreTessMesh = meshSet;
    GCompoundShape_ctor((char*)&tessState->compoundShape);
    GCompoundShape_SetCurveTolerance((char*)&tessState->compoundShape, tol);
    tessState->unk78 = (shapeBase->Flags >> 3) & 1;
    if ((shapeBase->Flags & 0x10) != 0)
        ComputeQuantizationScale(shapeBase->pPreTessMesh, &shapeBase->Bound, maxStrokeExtent);

    union {
        PathIter iter;
        char iter_room[0x90];
    };  // stackobj: retail rsp0-0xe8 next 0xd0 room 0xd0; sub_140e24b00 touches 0x85 through it
    GFxSwfPathData_PathsIterator_ctor((char*)&iter, shapeBase);
    unsigned int numStyles = 0;
    char* styles = (*(char*(__fastcall**)(char*, unsigned int*))((Struct_140e231d0_unk00*)shapeBase->__vftable)->unk48)((char*)shapeBase, &numStyles);
    unsigned char cl = iter.state;
    float factor = kFloat_0p25;

    while (cl != 1) {
        if (cl == 2) {
            GCompoundShape_PerceiveCoherence((char*)&tessState->compoundShape, tol * factor);
            GFxMeshSet_AddTessellatedShape((char*)shapeBase->pPreTessMesh, (char*)&tessState->compoundShape, styles, numStyles, 0, (char*)config);
            GCompoundShape_ctor((char*)&tessState->compoundShape);
            cl = iter.state;
            if (cl == 1)
                break;
            if (cl == 2) {
                do {
                    GFxSwfPathData_PathsIterator_ReadNext((char*)&iter);
                    cl = iter.state;
                } while (cl == 3);
            } else {
                if ((signed char)cl >= 0) {
                    do {
                        GFxSwfPathData_PathsIterator_ReadNext((char*)&iter);
                        cl = iter.state;
                    } while (cl == 3);
                }
                while (cl != 1) {
                    if ((signed char)cl >= 0)
                        goto next_iter;
                    if (cl == 0x84) {
                        iter.x += iter.dx;
                        iter.y += iter.dy;
                    } else if (cl == 0x85) {
                        iter.x += iter.cx + iter.ax;
                        iter.y += iter.cy + iter.ay;
                    }
                    GFxSwfPathData_PathsIterator_ReadNext((char*)&iter);
                    cl = iter.state;
                }
                break;
            }
        } else {
            GFxSwfPathData_PathsIterator_AddForTessellation((char*)&iter, (unsigned long long*)&tessState->compoundShape);
            cl = iter.state;
        }
    next_iter:;
    }

    GCompoundShape_PerceiveCoherence((char*)&tessState->compoundShape, tol * factor);
    GFxMeshSet_AddTessellatedShape((char*)shapeBase->pPreTessMesh, (char*)&tessState->compoundShape, styles, numStyles, 0, (char*)config);
    GRefCountNTSImpl_Release(tessState);
}
