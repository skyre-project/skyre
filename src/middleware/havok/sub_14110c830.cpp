// name: hkGeometryUtils_AddWeldTriangles  // src: GUESS (confidence: low) (goes through the triangles and, on a hit, makes a 0x70-byte node and calls sub_14110cd80)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14110c830: scans indexed vec4 triples; on a hit builds a 0x70-byte node and calls sub_14110cd80
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMoppBvTreeShape.h"
#include <windows.h>
#include "types/hkpMoppCode.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkpCdBody_motion_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_hkpCdBody_motion_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14110c830_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110c830_a1_3 {
    unsigned char _pad_0[0x10];
    void* triangles;                        // 10  src: GUESS (medium)
    int triangleCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14110c830_a1_3) == 0x20, "Struct_14110c830_a1_3 layout");
}

namespace {
// Struct_14110c830_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110c830_v11 {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110c830_v11) == 0x28, "Struct_14110c830_v11 layout");
}

namespace {
// Struct_14110c830_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110c830_a1_2 {
    unsigned char _pad_0[0x90];
    unsigned char weldingData[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14110c830_a1_2) == 0x98, "Struct_14110c830_a1_2 layout");
}

namespace {
// Struct_14110c830_idx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110c830_idx {
    int firstIndex;                          // 00  src: GUESS (medium)
    int secondIndex;                          // 04  src: GUESS (medium)
    int thirdIndex;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110c830_idx) == 0xC, "Struct_14110c830_idx layout");
}

namespace {
// Struct_14110c830_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110c830_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14110c830_a1) == 0x20, "Struct_14110c830_a1 layout");
}

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkpTriangleUtil_isDegenerate(void* out, void* a, void* b, void* c, float t);  // 140b3e920
extern "C" void* hkpSimpleMeshShape_CreateFromGeometry(void* self);  // 14110d1b0
extern "C" void hkpMoppCompilerInput_ctor(void* buf);  // 1410ec5f0
extern "C" hkpMoppCode* hkpMoppUtility_buildCode(void* self, void* buf, void*);  // 1410ec6c0
extern "C" hkpMoppBvTreeShape* hkpMoppBvTreeShape_ctor_41320(hkpMoppBvTreeShape* node, void* a, void* b);  // 140b41320
extern "C" void hkTjunctionDetector_detect(void* mesh, void* tree, long long Tjunctions, long long weldedVertices, float junctionTolerance, float weldTolerance);  // 14110cd80
extern "C" float DAT_1420c2d38;
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14110c830(Struct_14110c830_a1_2* geometry /* src: GUESS (medium) */, long long weldingType /* src: GUESS (medium) */, long long weldOpenEdges /* src: GUESS (medium) */, float degenerateTolerance /* src: GUESS (medium) */, float weldTolerance /* src: GUESS (medium) */) {
    Struct_14110c830_v11* meshShape = 0;
    char* shapeContainer = 0;
    int triangleIndex = 0;
    if ((((Struct_14110c830_a1_3*)geometry)->triangleCount) > 0) {
        char* i = 0;
        for (;;) {
            Struct_14110c830_idx* idx = (Struct_14110c830_idx*)((char*)(((Struct_14110c830_a1_3*)geometry)->triangles) + (long long)i);
            char* base = (char*)(*(void**)geometry);
            char* r = hkpTriangleUtil_isDegenerate((char*)geometry->weldingData - 0x88,
                                                   (char*)&((Struct_hkpCdBody_motion_el*)base)[(long long)idx->firstIndex],
                                                   (char*)&((Struct_hkpCdBody_motion_el*)base)[(long long)idx->secondIndex],
                                                   (char*)&((Struct_hkpCdBody_motion_el*)base)[(long long)idx->thirdIndex],
                                                   hkDefaultTriangleDegeneracyTolerance);
            if (*r == 0) break;
            if (++triangleIndex >= (((Struct_14110c830_a1_3*)geometry)->triangleCount)) return;
            i += 0x10;
        }
        meshShape = (Struct_14110c830_v11*)hkpSimpleMeshShape_CreateFromGeometry(geometry);
        unsigned char req[0x30];
        hkpMoppCompilerInput_ctor(req);
        req[0x1E] = 1;
        if (meshShape) shapeContainer = (char*)&meshShape->shapeContainer;
        hkpMoppCode* moppCode = hkpMoppUtility_buildCode(shapeContainer, req, 0);
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        hkpMoppBvTreeShape* shapeMemory = (hkpMoppBvTreeShape*)obj->blockAlloc(0x70);
        shapeMemory->memSizeAndFlags = 0x70;
        hkpMoppBvTreeShape* moppBvTreeShape = hkpMoppBvTreeShape_ctor_41320(shapeMemory, meshShape, moppCode);
        hkReferencedObject_RemoveReference((RefObj*)moppCode);
        hkReferencedObject_RemoveReference((RefObj*)meshShape);
        hkTjunctionDetector_detect(meshShape, moppBvTreeShape, weldingType, weldOpenEdges, degenerateTolerance, weldTolerance);
        hkReferencedObject_RemoveReference((RefObj*)moppBvTreeShape);
    }
}
