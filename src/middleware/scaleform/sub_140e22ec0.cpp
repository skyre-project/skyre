// name: GFxShapeBase::PreTessellateImpl<GFxPathData>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.467, 2 matched callees agree; declared void GFxShapeBase::PreTessellateImpl<GFxPathData>(float,GFxRenderConfig const &,float))
// sub_140e22ec0: Scaleform GFx shape tessellation / mesh builder
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <string.h>
#include "types/GFxMeshSet.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e22ec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e22ec0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char bounds[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* mesh;                        // 30  src: GUESS (low)
    unsigned char flags;                // 38  src: GUESS (low)
    unsigned char _pad_39[0x1F];
    unsigned long long pathStart;           // 58  src: GUESS (low)
    unsigned long long pathCount;           // 60  src: GUESS (medium)
    unsigned long long pageOffset;           // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140e22ec0_a1) == 0x70, "Struct_140e22ec0_a1 layout");
}

namespace {
// Struct_140e22ec0_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e22ec0_page {
    unsigned long long next;           // 00  src: GUESS (low)
    int dataSize;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e22ec0_page) == 0x10, "Struct_140e22ec0_page layout");
}

namespace {
// Struct_140e22ec0_tess: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e22ec0_tess {
    unsigned char _pad_0[0x10];
    unsigned char compoundShape[0x68];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk78;                // 78
};
static_assert(sizeof(Struct_140e22ec0_tess) == 0x79, "Struct_140e22ec0_tess layout");
}

namespace {
// Struct_140e22ec0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e22ec0_a3 {
    unsigned char _pad_0[0x20];
    float curveError;                        // 20  src: GUESS (low)
    unsigned char stateFlags;                // 24  src: GUESS (low)
    unsigned char _pad_25[0x7];
    unsigned int configFlags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140e22ec0_a3) == 0x30, "Struct_140e22ec0_a3 layout");
}

extern "C" float DAT_1417ed69c;
extern "C" float DAT_14182d624;
extern "C" float DAT_141b5be00;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be8c;
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" short GFxPathData_PathsIterator_AddForTessellation(char* self, unsigned long long* compoundShape);  // 140e25d80
extern "C" short GFxPathData_PathsIterator_SkipComplex(void* self);  // 140e2bc10
extern "C" unsigned int GCompoundShape_ctor(char* a);  // 140e62ae0
extern "C" void GCompoundShape_PerceiveCoherence(char* shape, float tol);  // 140e632a0
extern "C" void GCompoundShape_SetCurveTolerance(char* dst, float value);  // 140e636a0
extern "C" GFxMeshSet* GFxMeshSet_ctor(char* self, float screenPixelSize, float curveError, char edgeAADisabled, char optTriangles);  // 140e63af0
extern "C" long long GFxMeshSet_AddTessellatedShape(char* a1, char* shape, char* styles, unsigned long long numStyles, char* a5, char* a6);  // 140e646c0
extern "C" void ComputeQuantizationScale(void* self, void* components, float a3);  // 140e68470
extern "C" void* GFxRenderGen_ctor(void* self, void* pheap);  // 140e68510

namespace {
struct AllocInfo {
    uint32_t tag;
    uint32_t pad;
    void* obj;
};

struct PathIter {
    void* owner;
    uint8_t* cur;
    uint64_t base;
    uint64_t f18;
    uint64_t off;
    uint32_t idx;
    uint32_t count;
    float scale;
    uint32_t pad34;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e22ec0(Struct_140e22ec0_a1* shape /* src: GUESS (low) */, float masterScale /* src: GUESS (low) */, Struct_140e22ec0_a3* config /* src: GUESS (low) */, float maxStrokeExtent /* src: GUESS (low) */) {
    if (shape->mesh != nullptr)
        return;

    bool flag = true;
    if ((config->stateFlags & 0x10) != 0) {
        uint32_t configFlags = config->configFlags;
        if ((configFlags & 0x100) != 0 && (((configFlags >> 9) & 1) != 0 || (shape->flags & 1) == 0))
            flag = false;
    }

    GMemoryHeap* heap = GMemory_pGlobalHeap;
    void* mem = heap->vtbl->Alloc_A(heap, 0x680, 0);
    Struct_140e22ec0_tess* tess = nullptr;
    if (mem)
        tess = (Struct_140e22ec0_tess*)GFxRenderGen_ctor(mem, GMemory_pGlobalHeap);

    float invScale = kFloat_20 / masterScale;
    AllocInfo info;
    info.tag = 0x83;
    info.obj = tess;

    float tol = invScale * kFloat_0p75 * config->curveError;
    GMemoryHeap* heap2 = GMemory_pGlobalHeap;
    char* mesh = (char*)heap2->vtbl->AllocAutoHeap_E(heap2, shape, 0xc8, &info);
    if (mesh)
        mesh = (char*)GFxMeshSet_ctor(mesh, invScale, tol, flag, 0);

    char* tessInner = (char*)&tess->compoundShape;
    shape->mesh = mesh;
    GCompoundShape_ctor(tessInner);
    GCompoundShape_SetCurveTolerance(tessInner, tol);

    tess->unk78 = (shape->flags >> 3) & 1;
    uint8_t flags = shape->flags;
    if ((flags & 0x10) != 0) {
        ComputeQuantizationScale(shape->mesh, &shape->bounds, maxStrokeExtent);
        flags = shape->flags;
    }

    uint64_t w0 = shape->pathStart;
    uint64_t w1 = shape->pathCount;
    uint8_t* p = (uint8_t*)shape->pathStart;
    uint32_t idx = 0;
    uint64_t w2 = shape->pageOffset;
    uint32_t cnt = *(uint32_t*)&shape->pathCount;

    PathIter it;
    it.owner = shape;
    it.cur = p;
    it.off = w2;
    it.idx = 0;
    it.count = cnt;
    it.base = w0;
    it.f18 = w1;
    it.scale = ((flags & 2) != 0) ? kFloat_0p05 : kFloat_1_copy10;

    uint32_t outVal = 0;
    char* res = (*(char* (**)(void*, uint32_t*))(*(char**)shape + 0x48))(shape, &outVal);
    float mulFactor = kFloat_0p25;

    if (cnt != 0) {
        do {
            if ((*p & 7) != 0) {
                GFxPathData_PathsIterator_AddForTessellation((char*)&it, (unsigned long long*)tessInner);
                cnt = it.count;
                idx = it.idx;
                p = it.cur;
            } else {
                GCompoundShape_PerceiveCoherence(tessInner, tol * mulFactor);
                GFxMeshSet_AddTessellatedShape((char*)shape->mesh, tessInner, res, outVal, nullptr, (char*)config);
                GCompoundShape_ctor(tessInner);
                if (idx >= cnt)
                    break;
                if ((*p & 7) != 0) {
                    GFxPathData_PathsIterator_SkipComplex(&it);
                    cnt = it.count;
                    idx = it.idx;
                    p = it.cur;
                } else {
                    ++p;
                    it.cur = p;
                }
                ++idx;
                Struct_140e22ec0_page* page = (Struct_140e22ec0_page*)(it.base - (uint16_t)it.off);
                it.idx = idx;
                if ((int64_t)((uint64_t)p - (uint64_t)page - 0xc) >= (int64_t)page->dataSize) {
                    uint64_t next = page->next;
                    if (next != 0) {
                        p = (uint8_t*)(next + 0xc);
                        it.cur = p;
                        it.base = (uint64_t)p;
                        *(uint16_t*)&it.off = (uintptr_t)p - (uintptr_t)next;
                    } else {
                        p = nullptr;
                        it.cur = nullptr;
                    }
                }
            }
        } while (idx < cnt);
    }

    GCompoundShape_PerceiveCoherence(tessInner, tol * mulFactor);
    GFxMeshSet_AddTessellatedShape((char*)shape->mesh, tessInner, res, outVal, nullptr, (char*)config);
    GRefCountNTSImpl_Release(info.obj);
}
