// name: hkpMoppUtility::buildCode  // src: LE_MAP (?buildCode@hkpMoppUtility@@SAPAVhkpMoppCode@@PBVhkpShapeContainer@@ABVhkpMoppCompilerInput@@PAV?$hkArray@UhkpMoppCodeReindexedTerminal@@UhkContainerHeapAllocator@@@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Compiles the bounding tree (MOPP) for the triangles of a shape, with a mediator that keeps their extents if the settings want that.
#include "types/hkpMoppCode.h"
#include "types/hkpShapeContainer.h"

namespace {
struct CompilerInput {  // hkpMoppCompilerInput
    float absoluteFitTolerance[4];          // 00  of axis-aligned triangles
    float relativeFitToleranceOfNodes;      // 10
    float absoluteFitToleranceOfNodes;      // 14
    float absoluteFitToleranceOfTriangles;  // 18
    bool usesShapeKeys;                     // 1C
    bool enablesPrimitiveSplitting;         // 1D
    bool enablesChunkSubdivision;           // 1E
    bool enablesInterleavedBuilding;        // 1F
    bool cachesPrimitiveExtents;            // 20
    unsigned char pad21[0xF];               // 21
};
static_assert(offsetof(CompilerInput, cachesPrimitiveExtents) == 0x20, "hkpMoppCompilerInput layout");

struct ShapeMediator {  // hkpMoppShapeMediator
    void* unk00[4];
};
struct CachedShapeMediator {  // hkpMoppCachedShapeMediator
    void* unk00[6];
};

enum BuildType : signed char {  // hkpMoppCode::BuildType
    kBuiltWithChunkSubdivision = 0,
    kBuiltWithoutChunkSubdivision = 1,
};
}

extern "C" void hkpMoppCachedShapeMediator_ctor(CachedShapeMediator* self, const hkpShapeContainer* container);  // 141116bb0: constructors and destructors
extern "C" void hkpMoppCachedShapeMediator_dtor_16c00(CachedShapeMediator* self);  // 141116c00
extern "C" void hkpMoppShapeMediator_ctor(ShapeMediator* self, const hkpShapeContainer* container);  // 141116650
extern "C" void hkBaseObject_dtor_16690(ShapeMediator* self);  // 141116690
extern "C" hkpMoppCode* hkpMoppUtility_buildCodeInternal(void* mediator, const hkpShapeContainer* container, const CompilerInput* input, void* reindexedTerminals);  // 1410ec770

extern "C" hkpMoppCode* sub_1410ec6c0(const hkpShapeContainer* container, const CompilerInput* input, void* reindexedTerminals) {
    hkpMoppCode* code;
    if (input->cachesPrimitiveExtents) {
        CachedShapeMediator mediator;
        hkpMoppCachedShapeMediator_ctor(&mediator, container);
        code = hkpMoppUtility_buildCodeInternal(&mediator, container, input, reindexedTerminals);
        hkpMoppCachedShapeMediator_dtor_16c00(&mediator);
    } else {
        ShapeMediator mediator;
        hkpMoppShapeMediator_ctor(&mediator, container);
        code = hkpMoppUtility_buildCodeInternal(&mediator, container, input, reindexedTerminals);
        hkBaseObject_dtor_16690(&mediator);
    }
    if (code)
        code->buildType = input->enablesChunkSubdivision ? kBuiltWithChunkSubdivision : kBuiltWithoutChunkSubdivision;
    return code;
}
