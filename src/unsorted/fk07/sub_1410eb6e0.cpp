// name: hkpCompressedMeshShapeBuilder::hkpCompressedMeshShapeBuilder  // src: HAVOK_SDK (confidence: high) (the same settings and members; hkpCompressedMeshShapeBuilder::createMeshFromGeometry calls it first)
// The constructor of the builder of compressed meshes: the usual settings, empty geometries and lists.
#include <new>
#include <float.h>
#include "types/_hk.h"
#include "types/hkGeometry.h"

namespace {
template <class T> struct Array : clib::hkArrayOf<T> {  // hkArray: empty, and its block not owned
    __forceinline Array() {
        this->data = nullptr;
        this->size = 0;
        this->capacityAndFlags = (int)0x80000000;
    }
};

struct Geometry {  // hkGeometry
    Array<clib::hkVector4f> vertices;           // 00  src: HAVOK_SDK
    Array<hkGeometry__Triangle> triangles;      // 10  src: HAVOK_SDK
};

struct Statistics {  // hkpCompressedMeshShapeBuilder::Statistics
    int numVertices;                            // 00  src: HAVOK_SDK
    int numTriangles;                           // 04  src: HAVOK_SDK
    float maxExtent;                            // 08  src: HAVOK_SDK
    int maxIndex;                               // 0C  src: HAVOK_SDK
    float error;                                // 10  src: HAVOK_SDK
    int numBigTriangles;                        // 14  src: HAVOK_SDK
    int numBigVertices;                         // 18  src: HAVOK_SDK
    int numExcessVertices;                      // 1C  src: HAVOK_SDK
    int numChunks;                              // 20  src: HAVOK_SDK
    int size;                                   // 24  src: HAVOK_SDK
    float compressRatio;                        // 28  src: HAVOK_SDK
    int numStrips;                              // 2C  src: HAVOK_SDK
    float maxOverlap;                           // 30  src: HAVOK_SDK
    int numDegenerate;                          // 34  src: HAVOK_SDK
    int chunksSize;                             // 38  src: HAVOK_SDK
    int convexPiecesSize;                       // 3C  src: HAVOK_SDK
    int bigTrianglesSize;                       // 40  src: HAVOK_SDK
    int numChunkClones;                         // 44  src: HAVOK_SDK

    // the three sizes are not set
    __forceinline Statistics()
        : numVertices(0), numTriangles(0), maxExtent(0.0f), maxIndex(0), error(0.0f), numBigTriangles(0), numBigVertices(0), numExcessVertices(0),
          numChunks(0), size(0), compressRatio(0.0f), numStrips(0), maxOverlap(FLT_MIN), numDegenerate(0), numChunkClones(0) {}
};
static_assert(sizeof(Statistics) == 0x48, "Statistics layout");

struct TriangleMapping;
struct Subpart;

struct MeshBuilder {  // hkpCompressedMeshShapeBuilder
    float error;                                // 00  src: HAVOK_SDK
    float overlapRatio;                         // 04  src: HAVOK_SDK
    int stripperPasses;                         // 08  src: HAVOK_SDK
    bool weldVertices;                          // 0C  src: HAVOK_SDK
    bool preserveTjunctions;                    // 0D  src: HAVOK_SDK
    float tjunctionTolerance;                   // 10  src: HAVOK_SDK
    float weldTolerance;                        // 14  src: HAVOK_SDK
    Geometry leftOver;                          // 18  src: HAVOK_SDK
    Array<void> tjunctions;                     // 38  src: HAVOK_SDK
    Array<clib::hkVector4f> weldedVertices;     // 48  src: HAVOK_SDK
    Statistics statistics;                      // 58  src: HAVOK_SDK
    Array<TriangleMapping> bigMapping;          // A0  src: HAVOK_SDK
    Array<Subpart> subparts;                    // B0  src: HAVOK_SDK
    Array<unsigned int> shapeKeys;              // C0  src: HAVOK_SDK
    bool createMapping;                         // D0  src: HAVOK_SDK
    Geometry geometry;                          // D8  src: HAVOK_SDK
    void* mesh;                                 // F8  src: HAVOK_SDK
    int tjunctionsBase;                         // 100  src: HAVOK_SDK

    __forceinline MeshBuilder()
        : overlapRatio(0.4f), stripperPasses(1), weldVertices(false), preserveTjunctions(true), tjunctionTolerance(1e-4f), weldTolerance(1e-3f),
          createMapping(false) {}
};
static_assert(sizeof(MeshBuilder) == 0x108, "MeshBuilder layout");
}  // namespace

extern "C" MeshBuilder* sub_1410eb6e0(MeshBuilder* self /* src: HAVOK_SDK */) {
    __assume(self != nullptr);
    return new (self) MeshBuilder;
}
