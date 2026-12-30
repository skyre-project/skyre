// name: GFxMorphCharacterDef::DefPointTestLocal  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.618, 4 matched callees agree; declared bool GFxMorphCharacterDef::DefPointTestLocal(GPoint<float> const &,bool,GFxCharacter const *)const)
// sub_140e78a20: Scaleform shape / path hit-test against a 2D point
#include "types/GFxScale9GridInfo.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMorphCharacterDef.h"
#include "types/GFxMorphCharacterDef__Path.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e78a20_unk160_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e78a20_unk160_el {
    unsigned char path[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140e78a20_unk160_el) == 0x38, "Struct_140e78a20_unk160_el layout");
}

namespace {
// Struct_140e78a20_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e78a20_obj_2 {
    unsigned char _pad_0[0x6C];
    unsigned char unk6C[0x4];  // 6C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e78a20_obj_2) == 0x70, "Struct_140e78a20_obj_2 layout");
}

// GFxMorphCharacterDef::Path in sub_140e78a20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140e78a20_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e78a20_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int curveTolerance;                 // 10  src: GUESS (low)
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x8];
    unsigned int unk74;                 // 74
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140e78a20_obj) == 0x80, "Struct_140e78a20_obj layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3ff90[];

extern "C" GFxScale9GridInfo* GFxCharacter_CreateScale9Grid(char* self, float pixelScale);  // 140d31ec0
extern "C" void GFxScale9GridInfo_Compute(void* self);  // 140dedb80
extern "C" float* GFxScale9GridInfo_AdjustBounds(void* self, float* result, float* rect);  // 140deda30
extern "C" void GCompoundShape_SetCurveTolerance(void* dst, float value);  // 140e636a0
extern "C" __int64 GFxShapeBase_ApplyScale9Grid(char* shape, float* grid);  // 140e26920
extern "C" bool GCompoundShape_PointInShape(void* pathContainer, float a2, float a3, void* nonZero);  // 140e630a0
extern "C" unsigned int GCompoundShape_ctor(char* a);  // 140e62ae0
extern "C" __int64 GFxMorphCharacterDef_Path_AddForTessellation(char* self, void* shape);  // 140e784b0
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270

namespace {
struct RectF {
    float x1;
    float y1;
    float x2;
    float y2;
};
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140e78a20(GFxMorphCharacterDef* morph /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, bool buildShape /* src: GUESS (medium) */, char* character /* src: GUESS (medium) */) {
    bool res = false;
    float* scaleGrid = nullptr;

    if (character && (character[0x96] & 1) != 0) {
        scaleGrid = (float*)GFxCharacter_CreateScale9Grid(character, 1.0f);
        if (scaleGrid)
            GFxScale9GridInfo_Compute(scaleGrid);
    }

    bool needUpdate = ((char)morph->Shape_Flags & 0x10) == 0;
    float x1 = morph->Shape_Bound_Left;
    float y1 = morph->Shape_Bound_Top;
    float x2 = morph->Shape_Bound_Right;
    float y2 = morph->Shape_Bound_Bottom;

    RectF bounds;
    bounds.x1 = x1;
    bounds.y1 = y1;
    bounds.x2 = x2;
    bounds.y2 = y2;

    if (needUpdate) {
        void* subObj = &morph->Shape;
        (*(void(__fastcall**)(void*, RectF*))(*(char**)subObj + 0x28))(subObj, &bounds);
        y2 = bounds.y2;
        x2 = bounds.x2;
        y1 = bounds.y1;
        x1 = bounds.x1;
    }

    if (scaleGrid) {
        RectF tmp;
        float* r = GFxScale9GridInfo_AdjustBounds(scaleGrid, &tmp.x1, &bounds.x1);
        y2 = r[3];
        x2 = r[2];
        y1 = r[1];
        x1 = r[0];
        bounds.x1 = x1;
        bounds.y1 = y1;
        bounds.x2 = x2;
        bounds.y2 = y2;
    }

    float px = point[0];
    if (x2 >= px && px >= x1) {
        float py = point[1];
        if (y2 >= py && py >= y1) {
            if (!buildShape) {
                res = true;
            } else {
                GMemoryHeap* heap = GMemory_pGlobalHeap;
                Struct_140e78a20_obj* obj = (Struct_140e78a20_obj*)heap->vtbl->Alloc_A(heap, 0x80, 0);
                if (obj) {
                    obj->vtbl = vtbl_1418ef390;
                    obj->vtbl = vtbl_141a3ff90;
                    obj->refCount = 1;
                    obj->curveTolerance = 0x3F800000;
                    obj->unk14 = 0x3D800000;
                    obj->unk18 = 0;
                    obj->unk20 = 0;
                    obj->unk28 = 0;
                    obj->unk30 = 0;
                    obj->unk38 = 0;
                    obj->unk40 = 0;
                    obj->unk48 = 0;
                    obj->unk50 = 0;
                    obj->unk58 = 0;
                    obj->unk60 = 0x7FFFFFFF;
                    obj->unk64 = 0x80000001;
                    obj->unk68 = 0x3F800000;
                    *(uint64_t*)((Struct_140e78a20_obj_2*)obj)->unk6C = 0x3F800000ULL;
                    obj->unk74 = 0;
                    obj->unk78 = 0;
                } else {
                    obj = nullptr;
                }

                GCompoundShape_SetCurveTolerance(&obj->curveTolerance, 10.0f);

                if ((uint64_t)morph->Paths_Size > 0) {
                    uint32_t i = 0;
                    uint64_t idx = 0;
                    do {
                        GFxMorphCharacterDef__Path* elem = (GFxMorphCharacterDef__Path*)((Struct_140e78a20_unk160_el*)morph->Paths)[idx].path;
                        if (elem->NewShape != 0) {
                            if (scaleGrid)
                                GFxShapeBase_ApplyScale9Grid((char*)&obj->curveTolerance, scaleGrid);
                            if (GCompoundShape_PointInShape(&obj->curveTolerance, point[0], point[1], nullptr)) {
                                res = true;
                                goto cleanup;
                            }
                            GCompoundShape_ctor((char*)&obj->curveTolerance);
                        } else {
                            GFxMorphCharacterDef_Path_AddForTessellation((char*)elem, &obj->curveTolerance);
                        }
                        ++i;
                        idx = i;
                    } while (idx < (uint64_t)morph->Paths_Size);
                }

                if (scaleGrid)
                    GFxShapeBase_ApplyScale9Grid((char*)&obj->curveTolerance, scaleGrid);
                res = GCompoundShape_PointInShape(&obj->curveTolerance, point[0], point[1], nullptr);

            cleanup:
                if (obj)
                    GRefCountNTSImpl_Release(obj);
            }
        }
    }

    if (scaleGrid)
        GRefCountNTSImpl_Release(scaleGrid);

    return (unsigned int)(bool)(res);
}
