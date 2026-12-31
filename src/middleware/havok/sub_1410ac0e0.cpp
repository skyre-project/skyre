// name: hkpCompressedMeshShapeShared::CreateFromGeometry  // src: GUESS (confidence: low) (fills a mesh shape builder on the stack with an error of 0.001 and creates the shape from the given geometry)
#include "types/hkGeometry.h"
#include "types/hkpCompressedMeshShape.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325bac0[];
struct MeshShapeBuilder;
extern "C" __int64 bhkCompressedMeshShapeData_dtor_ab5f0(MeshShapeBuilder* self);  // 1410ab5f0

namespace {
// Array: hkArray, empty and without storage of its own at first
struct Array {
    void* data;                 // 00
    int size;                   // 08
    int capacityAndFlags;       // 0C
    __forceinline Array() : data(nullptr), size(0), capacityAndFlags((int)0x80000000) {}
};
static_assert(sizeof(Array) == 0x10, "Array layout");

struct Geometry {
    Array vertices;   // 00  src: HAVOK_SDK (hkGeometry::m_vertices)
    Array triangles;  // 10  src: HAVOK_SDK (hkGeometry::m_triangles)
};

// MeshStatistics: names src: HAVOK_SDK (hkpCompressedMeshShapeBuilder::Statistics)
struct MeshStatistics {
    int numVertices;        // 00  src: HAVOK_SDK
    int numTriangles;       // 04  src: HAVOK_SDK
    float maxExtent;        // 08  src: HAVOK_SDK
    int maxIndex;           // 0C  src: HAVOK_SDK
    float error;            // 10  src: HAVOK_SDK
    int numBigTriangles;    // 14  src: HAVOK_SDK
    int numBigVertices;     // 18  src: HAVOK_SDK
    int numExcessVertices;  // 1C  src: HAVOK_SDK
    int numChunks;          // 20  src: HAVOK_SDK
    int size;               // 24  src: HAVOK_SDK
    float compressRatio;    // 28  src: HAVOK_SDK
    int numStrips;          // 2C  src: HAVOK_SDK
    float maxOverlap;       // 30  src: HAVOK_SDK
    int numDegenerate;      // 34  src: HAVOK_SDK
    int chunksSize;         // 38  src: HAVOK_SDK
    int convexPiecesSize;   // 3C  src: HAVOK_SDK
    int bigTrianglesSize;   // 40  src: HAVOK_SDK
    int numChunkClones;     // 44  src: HAVOK_SDK
    __forceinline MeshStatistics()
        : numVertices(0), numTriangles(0), maxExtent(0), maxIndex(0), error(0), numBigTriangles(0), numBigVertices(0), numExcessVertices(0),
          numChunks(0), size(0), compressRatio(0), numStrips(0), maxOverlap(1.175494351e-38f), numDegenerate(0), numChunkClones(0) {}
};
static_assert(sizeof(MeshStatistics) == 0x48, "MeshStatistics layout");
}

// MeshShapeBuilder: hkpCompressedMeshShapeBuilder, whole; names src: HAVOK_SDK
struct MeshShapeBuilder {
    float error;                // 00  src: HAVOK_SDK
    float overlapRatio;         // 04  src: HAVOK_SDK
    int stripperPasses;         // 08  src: HAVOK_SDK
    bool weldVertices;          // 0C  src: HAVOK_SDK
    bool preserveTjunctions;    // 0D  src: HAVOK_SDK
    float tjunctionTolerance;   // 10  src: HAVOK_SDK
    float weldTolerance;        // 14  src: HAVOK_SDK
    Geometry leftOver;          // 18  src: HAVOK_SDK
    Array tjunctions;           // 38  src: HAVOK_SDK
    Array weldedVertices;       // 48  src: HAVOK_SDK
    MeshStatistics statistics;  // 58  src: HAVOK_SDK
    Array bigMapping;           // A0  src: HAVOK_SDK
    Array subparts;             // B0  src: HAVOK_SDK
    Array shapeKeys;            // C0  src: HAVOK_SDK
    bool createMapping;         // D0  src: HAVOK_SDK
    Geometry geometry;          // D8  src: HAVOK_SDK
    void* mesh;                 // F8  src: HAVOK_SDK
    int tjunctionsBase;         // 100  src: HAVOK_SDK
    __forceinline MeshShapeBuilder()
        : overlapRatio(0.4f), stripperPasses(1), weldVertices(false), preserveTjunctions(true), tjunctionTolerance(1e-4f), weldTolerance(1e-3f),
          createMapping(false) {}
    __forceinline ~MeshShapeBuilder() { bhkCompressedMeshShapeData_dtor_ab5f0(this); }
};
static_assert(sizeof(MeshShapeBuilder) == 0x108, "MeshShapeBuilder layout");

namespace {
struct GeometryList {
    hkGeometry* geometries;  // 00  src: GUESS (medium)
    int count;               // 08  src: GUESS (medium)
};

struct MaterialList {
    void* materials;  // 00  src: GUESS (medium)
    int count;        // 08  src: GUESS (medium)
};
constexpr int kMaterialSize = 8;
}

extern "C" hkpCompressedMeshShape* hkpCompressedMeshShapeBuilder_createMeshShape(MeshShapeBuilder* self, float quantizationError, int materialType, int bitsPerIndex) throw(...);  // 1410e7000
extern "C" int hkpCompressedMeshShapeBuilder_beginSubpart(MeshShapeBuilder* self, hkpCompressedMeshShape* mesh) throw(...);  // 1410e79d0
extern "C" void hkpCompressedMeshShapeBuilder_addGeometry(MeshShapeBuilder* self, const hkGeometry* geometry, const void* transform, hkpCompressedMeshShape* mesh) throw(...);  // 1410e70c0
extern "C" void hkpCompressedMeshShapeBuilder_endSubpart(MeshShapeBuilder* self, hkpCompressedMeshShape* mesh) throw(...);  // 1410e7a90
extern "C" void hkpCompressedMeshShapeBuilder_addInstance(MeshShapeBuilder* self, int subpart, const void* transform, hkpCompressedMeshShape* mesh, void* shapeKeyMap) throw(...);  // 1410e7b00
extern "C" void hkpCompressedMeshShapeBuilder_computeStatistics(MeshShapeBuilder* self, hkpCompressedMeshShape* mesh) throw(...);  // 1410e8200

// Every geometry becomes a subpart of the shape with one instance of it.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1410ac0e0(GeometryList* geometries, MaterialList* materials) throw(...) {
    MeshShapeBuilder builder;
    builder.overlapRatio = 0.2f;
    builder.stripperPasses = 5000;
    builder.weldVertices = true;
    builder.preserveTjunctions = false;
    builder.tjunctionTolerance = 1e-7f;

    hkpCompressedMeshShape* mesh = hkpCompressedMeshShapeBuilder_createMeshShape(&builder, 0.001f, 1, 17);
    for (int i = 0; i < geometries->count; ++i) {
        int subpart = hkpCompressedMeshShapeBuilder_beginSubpart(&builder, mesh);
        hkpCompressedMeshShapeBuilder_addGeometry(&builder, &geometries->geometries[i], hkMatrix4Identity, mesh);
        hkpCompressedMeshShapeBuilder_endSubpart(&builder, mesh);
        hkpCompressedMeshShapeBuilder_addInstance(&builder, subpart, hkMatrix4Identity, mesh, nullptr);
    }
    *(void**)&mesh->meshMaterials = materials->materials;
    mesh->materialStriding = kMaterialSize;
    int materialCount = materials->count;
    mesh->numMaterials = (short)materialCount;
    hkpCompressedMeshShapeBuilder_computeStatistics(&builder, mesh);
    return mesh;
}
