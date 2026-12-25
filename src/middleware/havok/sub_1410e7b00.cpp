// name: hkpCompressedMeshShapeBuilder::addInstance  // src: GUESS (confidence: medium) (takes a subpart and a transform; createMeshFromGeometry calls it with the identity)
// Puts a subpart into the mesh with a transform. The first instance uses the parts as they are, each further one gets copies of them. If asked
// for it also lists the shape keys that the source's triangles have in this instance.
#include "havok_array_copy.h"
#include "havok_simd.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShape__BigTriangle.h"
#include "types/hkpCompressedMeshShape__Chunk.h"
#include "types/hkpCompressedMeshShape__ConvexPiece.h"

namespace {
using Mesh = hkpCompressedMeshShape;
using Chunk = hkpCompressedMeshShape__Chunk;
using BigTriangle = hkpCompressedMeshShape__BigTriangle;
using ConvexPiece = hkpCompressedMeshShape__ConvexPiece;

struct Subpart {  // hkpCompressedMeshShapeBuilder::Subpart  src: HAVOK_SDK
    int numInstances;                   // 00
    int chunkOffset;                    // 04
    int numChunks;                      // 08
    int bigOffset;                      // 0C
    int numBigTriangles;                // 10
    int convexOffset;                   // 14
    int numConvexPieces;                // 18
    int geomOffset;                     // 1C
    int numTriangles;                   // 20
};
struct Builder {  // hkpCompressedMeshShapeBuilder  src: HAVOK_SDK
    unsigned char _pad_0[0x9C];
    int numChunkClones;  // 9C  in the statistics
    unsigned char _pad_A0[0x10];
    clib::hkArrayOf<Subpart> subparts;    // B0
    clib::hkArrayOf<unsigned> shapeKeys;  // C0
    bool createMapping;                   // D0
};
static_assert(sizeof(Subpart) == 0x24 && offsetof(Builder, numChunkClones) == 0x9C && offsetof(Builder, createMapping) == 0xD0, "mesh builder layout");

constexpr unsigned kInvalidKey = 0xFFFFFFFF;  // HK_INVALID_SHAPE_KEY
constexpr unsigned short kNoTransform = 0xFFFF;

struct LocalAabb {
    __m128 min, max;
};
}

extern "C" void sub_140ab6b30(const clib::hkMatrix4f* self, clib::hkTransformf* transform);  // hkMatrix4::get
extern "C" bool* hkQsTransform_setFromTransform_ReportSkew(clib::hkQsTransformf* self, bool* isOrthogonal, const clib::hkTransformf* transform);  // 140aa83c0: hkQsTransform::setFromTransform
extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7390: hkVector4::setTransformedPos
extern "C" Chunk* hkpCompressedMeshShape_Chunk_ctor(Chunk* memory, const Chunk* other);  // 1410eb220: copy constructor
extern "C" void hkpCompressedMeshShape_Chunk_dtor(Chunk* self);  // 1410d0940: destructor
extern "C" ConvexPiece* hkpCompressedMeshShape_ConvexPiece_ctor(ConvexPiece* memory, const ConvexPiece* other);  // 1410eb4e0: copy constructor
extern "C" void sub_1410e6330(const Mesh* self, const Chunk* chunk, LocalAabb* aabb);  // getChunkAabb
extern "C" void hkpCompressedMeshShape_getConvexPieceAabb(const Mesh* self, const ConvexPiece* piece, LocalAabb* aabb);  // 1410e6440: getConvexPieceAabb

namespace {
__forceinline void Include(Mesh* mesh, __m128 low, __m128 high) {
    (__m128&)mesh->bounds.min = _mm_min_ps((const __m128&)mesh->bounds.min, low);
    (__m128&)mesh->bounds.max = _mm_max_ps((const __m128&)mesh->bounds.max, high);
}
// A chunk or a piece that refers to another one for its shape has nothing but its transform.
__forceinline Chunk ReferenceTo(int chunk, unsigned short transform) {
    Chunk clone;
    hksimd::Vec(clone.offset) = _mm_setzero_ps();
    havok::InitArray(clone.vertices);
    havok::InitArray(clone.indices);
    havok::InitArray(clone.stripLengths);
    havok::InitArray(clone.weldingInfo);
    clone.materialInfo = 0;
    clone.reference = chunk;
    clone.transformIndex = transform;
    return clone;
}
}

extern "C" void sub_1410e7b00(Builder* self, int subpart, const clib::hkMatrix4f* matrix, Mesh* mesh, clib::hkArrayOf<unsigned>* keys) {
    clib::hkTransformf unscaled;
    clib::hkQsTransformf transform;
    bool isOrthogonal;
    sub_140ab6b30(matrix, &unscaled);
    hkQsTransform_setFromTransform_ReportSkew(&transform, &isOrthogonal, &unscaled);
    const int transformIndex = mesh->transforms.size;
    havok::ReserveOneMore<sizeof(clib::hkQsTransformf)>(mesh->transforms);
    mesh->transforms.items[mesh->transforms.size] = transform;
    ++mesh->transforms.size;

    Subpart* const part = &self->subparts.items[subpart];
    const int chunkBase = mesh->chunks.size;
    const int chunkEnd = part->chunkOffset + part->numChunks;
    for (int i = part->chunkOffset; i < chunkEnd; ++i) {
        int index = i;
        if (part->numInstances == 0) {
            mesh->chunks.items[i].transformIndex = transformIndex;
        } else {
            index = mesh->chunks.size;
            Chunk clone = ReferenceTo(i, transformIndex);
            havok::ReserveOneMore<sizeof(Chunk)>(mesh->chunks);
            hkpCompressedMeshShape_Chunk_ctor(&mesh->chunks.items[mesh->chunks.size], &clone);
            ++mesh->chunks.size;
            ++self->numChunkClones;
            hkpCompressedMeshShape_Chunk_dtor(&clone);
        }
        LocalAabb aabb;
        sub_1410e6330(mesh, &mesh->chunks.items[index], &aabb);
        Include(mesh, aabb.min, aabb.max);
    }

    const int bigBase = mesh->bigTriangles.size;
    const int bigEnd = part->bigOffset + part->numBigTriangles;
    for (int i = part->bigOffset; i < bigEnd; ++i) {
        int index = i;
        if (part->numInstances == 0) {
            mesh->bigTriangles.items[i].transformIndex = transformIndex;
        } else {
            index = mesh->bigTriangles.size;
            BigTriangle clone = mesh->bigTriangles.items[i];
            clone.transformIndex = transformIndex;
            havok::ReserveOneMore<sizeof(BigTriangle)>(mesh->bigTriangles);
            mesh->bigTriangles.items[mesh->bigTriangles.size] = clone;
            ++mesh->bigTriangles.size;
        }
        const BigTriangle& triangle = mesh->bigTriangles.items[index];
        const __m128* const vertices = (const __m128*)mesh->bigVertices.items;
        __m128 a = vertices[triangle.a], b = vertices[triangle.b], c = vertices[triangle.c];
        if (triangle.transformIndex != kNoTransform) {
            const clib::hkQsTransformf own = mesh->transforms.items[triangle.transformIndex];
            hkVector4_setTransformedPos_a7390(&a, &own, &a);
            hkVector4_setTransformedPos_a7390(&b, &own, &b);
            hkVector4_setTransformedPos_a7390(&c, &own, &c);
        }
        Include(mesh, _mm_min_ps(_mm_min_ps(a, b), c), _mm_max_ps(_mm_max_ps(a, b), c));
    }

    if (self->createMapping && keys) {
        const int keyEnd = part->geomOffset + part->numTriangles;
        for (int i = part->geomOffset; i < keyEnd; ++i) {
            unsigned key = self->shapeKeys.items[i];
            if (key != kInvalidKey && part->numInstances != 0) {
                // The upper bits are 0 for a big triangle, all 1 for a convex piece, and the number of the chunk otherwise.
                const int bits = mesh->bitsPerWIndex;
                const unsigned chunk = key >> bits;
                const unsigned low = key & mesh->wIndexMask;
                const unsigned convexMark = (1u << (32 - bits)) - 1;
                if (chunk == 0)
                    key = low - part->bigOffset + bigBase;
                else if (chunk != convexMark)
                    key = (chunk - part->chunkOffset + chunkBase) << bits | low;
            }
            havok::ReserveOneMore<sizeof(unsigned)>(*keys);
            keys->items[keys->size] = key;
            ++keys->size;
        }
    }

    const int convexEnd = part->convexOffset + part->numConvexPieces;
    for (int i = part->convexOffset; i < convexEnd; ++i) {
        int index = i;
        if (part->numInstances == 0) {
            mesh->convexPieces.items[i].transformIndex = transformIndex;
        } else {
            ConvexPiece clone;
            hksimd::Vec(clone.offset) = _mm_setzero_ps();
            havok::InitArray(clone.vertices);
            havok::InitArray(clone.faceVertices);
            havok::InitArray(clone.faceOffsets);
            clone.reference = i;
            clone.transformIndex = transformIndex;
            index = mesh->convexPieces.size;
            havok::ReserveOneMore<sizeof(ConvexPiece)>(mesh->convexPieces);
            hkpCompressedMeshShape_ConvexPiece_ctor(&mesh->convexPieces.items[mesh->convexPieces.size], &clone);
            ++mesh->convexPieces.size;
            havok::FreeArray<sizeof(unsigned short)>(clone.faceOffsets);
            havok::FreeArray<sizeof(unsigned char)>(clone.faceVertices);
            havok::FreeArray<sizeof(unsigned short)>(clone.vertices);
        }
        LocalAabb aabb;
        hkpCompressedMeshShape_getConvexPieceAabb(mesh, &mesh->convexPieces.items[index], &aabb);
        Include(mesh, aabb.min, aabb.max);
    }
    ++part->numInstances;
}
