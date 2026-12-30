// hkpCompressedMeshShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpCompressedMeshShape.h
#include "havok_object.h"
#include "havok_shapes.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShape__BigTriangle.h"
#include "types/hkpCompressedMeshShape__Chunk.h"
#include "types/hkpCompressedMeshShape__ConvexPiece.h"
#include "types/hkpConvexVerticesShape.h"
#include "types/hkpConvexVerticesShape__FourVectors.h"
#include "types/hkpTriangleShape.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_PieceGetFaceNormals_DAT_143339a88: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_PieceGetFaceNormals_DAT_143339a88 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1410e5720_tris: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410e5720_tris {
    unsigned char _pad_0[0x2];
    unsigned short secondIndex;               // 02  src: GUESS (medium)
    unsigned short thirdIndex;               // 04  src: GUESS (medium)
};
}

namespace {
// Struct_hkpCompressedMeshShape_bigVertices_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkpCompressedMeshShape_bigVertices_data_el {
    unsigned char unk00[0x60];  // 00
};
}

namespace {
// Struct_1410e5720_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e5720_a1_2 {
    unsigned char _pad_0[0x14];
    unsigned int partShift;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned int indexMask;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e5720_a1_2) == 0x20, "Struct_1410e5720_a1_2 layout");
}

namespace {
// Struct_1410e55b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e55b0_this {
    unsigned char _pad_0[0x20];
    char* hkpCompressedMeshShapeVtbl;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e55b0_this) == 0x28, "Struct_1410e55b0_this layout");
}

namespace {
// Struct_1410e5720_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e5720_entry {
    unsigned char _pad_0[0x54];
    unsigned short ref;  // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_1410e5720_entry) == 0x56, "Struct_1410e5720_entry layout");
}

namespace {
// Struct_1410e5f50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e5f50_self {
    unsigned char _pad_0[0xF0];
    unsigned int defaultFilterInfo;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e5f50_self) == 0xF4, "Struct_1410e5f50_self layout");
}

namespace {
// Struct_1410e5720_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e5720_a1 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char _pad_20[0x48];
    unsigned long long unk68;  // 68
    unsigned char _pad_70[0x8];
    unsigned long long unk78;           // 78
    int unk80;                          // 80
    unsigned char _pad_84[0x4];
    unsigned long long unk88;           // 88
    int unk90;                          // 90
    unsigned char _pad_94[0xC];
    int unkA0;  // A0
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1410e5720_a1) == 0xA8, "Struct_1410e5720_a1 layout");
}
extern "C" char* hkpShapeCollection_ctor(char* a, char* b, char* c);  // 140b49230
extern "C" char DAT_141a97020[];
extern "C" char DAT_141a97090[];
extern "C" char DAT_141829440[];
extern "C" char* hkpTriangleUtil_isDegenerate(char* result, __m128* a2, __m128* a3, __m128* a4, float tolerance);  // 140b3e920
extern "C" unsigned int hkpCompressedMeshShape_Chunk_getNextIndex(void* chunk, int a2, int* a3);  // 1410e67b0
extern "C" float DAT_1420c2d38;
extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, __m128* transform, __m128* point);  // 140aa7390
extern "C" __m128* hkpConvexVerticesShape_ctor_3a9a0(void* self, float radius);  // 140c3a9a0
extern "C" void hkpCompressedMeshShape_Chunk_getTriangle(const void* self, unsigned long long i0, unsigned long long i1, unsigned long long i2, float scale, __m128* out0, __m128* out1, __m128* out2);  // 1410e66a0
extern "C" char DAT_141867480[];
extern "C" char DAT_141867490[];
extern "C" char vtbl_1419ea130[];
extern "C" char DAT_14325a8b0[];
extern "C" char DAT_14326fbc8[];
extern "C" char DAT_143339a88[];
extern "C" void* hkpCompressedMeshShape_GetElementFromKey(void* self, long long);  // 1410e60e0

namespace {
constexpr unsigned short kNoIndex = 0xFFFF;  // no transform, or the piece has its own vertices
constexpr unsigned char kWeldingNone = 6;  // hkpWeldingUtility::WELDING_TYPE_NONE
constexpr unsigned int kTriangleShapeType = 3;  // HK_SHAPE_TRIANGLE
constexpr int kMaxFourVectorsPerPiece = 8;

// What the shapes of convex pieces share. The first three addresses are callbacks; +18 is the function that gives a piece its
// planes, and from +28 on every thread has a buffer for the vertices of one piece.
using PieceVertices = hkpConvexVerticesShape__FourVectors[kMaxFourVectorsPerPiece];
__forceinline void* PieceGetFaceNormals() { return ((Struct_PieceGetFaceNormals_DAT_143339a88*)hkbBehaviorJobQueueUtils_processFuncs)->unk18; }
__forceinline PieceVertices& VertexBufferOfThread() {
    const int thread = (int)(intptr_t)TlsGetValue(*(const DWORD*)hkThreadNumber);
    return ((PieceVertices*)&((Struct_PieceGetFaceNormals_DAT_143339a88*)hkbBehaviorJobQueueUtils_processFuncs)->unk28[0])[thread];
}

// A vertex is stored as three 16 bit numbers.
__forceinline __m128 DecodeVertex(const unsigned short* vertex, float error, const clib::hkVector4f& offset) {
    const __m128 numbers = _mm_cvtepi32_ps(_mm_setr_epi32(vertex[0], vertex[1], vertex[2], 0));
    return _mm_add_ps(_mm_mul_ps(numbers, _mm_set1_ps(error)), hksimd::Vec(offset));
}

__forceinline void Transform(const clib::hkQsTransformf& transform, __m128& point) { hkVector4_setTransformedPos_a7390(&point, (__m128*)&transform, &point); }

// The shape of a convex piece keeps its vertices in the buffer of the thread, so there can be only one at a time.
__forceinline hkpConvexVerticesShape* BuildConvexPiece(const hkpCompressedMeshShape& mesh, int index, void* buffer) {
    clib::hkQsTransformf transform = *(const clib::hkQsTransformf*)hkQsTransformIdentity;
    auto* shape = (hkpConvexVerticesShape*)hkpConvexVerticesShape_ctor_3a9a0(buffer, mesh.radius);

    const hkpCompressedMeshShape__ConvexPiece* pieces = mesh.convexPieces.items;
    if (pieces[index].transformIndex != kNoIndex) transform = mesh.transforms.items[pieces[index].transformIndex];
    if (pieces[index].reference != kNoIndex) index = pieces[index].reference;
    const hkpCompressedMeshShape__ConvexPiece& piece = pieces[index];

    PieceVertices& vertices = VertexBufferOfThread();
    const float error = mesh.error;
    const unsigned short* vertex = piece.vertices.items;
    const int numVertices = piece.vertices.size / 3;
    const int numFourVectors = (numVertices + 3) >> 2;
    __m128 max = _mm_loadu_ps((const float*)kVec4_Neg3p40282e38);
    __m128 min = _mm_loadu_ps((const float*)kVec4_3p40282e38);
    int numRead = 0;
    __m128 four[4];
    for (int i = 0; i < numFourVectors; ++i) {
        for (__m128& transformed : four) {
            __m128 decoded = DecodeVertex(vertex, error, piece.offset);
            hkVector4_setTransformedPos_a7390(&transformed, (__m128*)&transform, &decoded);
            min = _mm_min_ps(min, decoded);  // the box is that of the vertices before they are moved
            max = _mm_max_ps(max, decoded);
            if (numRead < numVertices - 1) {  // the last one is repeated to fill the four
                ++numRead;
                vertex += 3;
            }
        }
        _MM_TRANSPOSE4_PS(four[0], four[1], four[2], four[3]);
        hksimd::Vec(vertices[i].x) = four[0];
        hksimd::Vec(vertices[i].y) = four[1];
        hksimd::Vec(vertices[i].z) = four[2];
    }

    shape->rotatedVertices.data = vertices;
    shape->rotatedVertices.size = numFourVectors;
    shape->rotatedVertices.capacityAndFlags = kMaxFourVectorsPerPiece;
    shape->numVertices = numVertices;
    shape->externalObject = (void*)&piece;
    shape->getFaceNormals = PieceGetFaceNormals();
    hksimd::Vec(shape->aabbHalfExtents) = _mm_mul_ps(_mm_sub_ps(max, min), _mm_set1_ps(0.5f));
    hksimd::Vec(shape->aabbCenter) = _mm_mul_ps(_mm_add_ps(max, min), _mm_set1_ps(0.5f));
    return shape;
}

// A triangle without its vertices.
__forceinline havok::TriangleShape* InitTriangle(const hkpCompressedMeshShape& mesh, void* buffer) {
    auto* object = (hkpTriangleShape*)buffer;
    havok::InitObject(object, vtbl_1419ea130);
    object->userData = 0;
    object->type = kTriangleShapeType;
    auto* triangle = (havok::TriangleShape*)buffer;
    triangle->radius = mesh.radius;
    triangle->weldingInfo = 0;
    triangle->weldingType = mesh.weldingType;
    triangle->isExtruded = 0;
    hksimd::Vec(triangle->extrusion) = _mm_setzero_ps();
    return triangle;
}

__forceinline void FillFromBigTriangle(const hkpCompressedMeshShape& mesh, int index, havok::TriangleShape* triangle) {
    const hkpCompressedMeshShape__BigTriangle& source = mesh.bigTriangles.items[index];
    const clib::hkVector4f* bigVertices = mesh.bigVertices.items;
    __m128 a = hksimd::Vec(bigVertices[source.a]);
    __m128 b = hksimd::Vec(bigVertices[source.b]);
    __m128 c = hksimd::Vec(bigVertices[source.c]);
    if (source.transformIndex != kNoIndex) {
        const clib::hkQsTransformf transform = mesh.transforms.items[source.transformIndex];
        Transform(transform, a);
        Transform(transform, b);
        Transform(transform, c);
    }
    triangle->weldingInfo = source.weldingInfo;
    const __m128 scaling = hksimd::Vec(mesh.scaling);
    hksimd::Vec(triangle->vertices[0]) = _mm_mul_ps(a, scaling);
    hksimd::Vec(triangle->vertices[1]) = _mm_mul_ps(b, scaling);
    hksimd::Vec(triangle->vertices[2]) = _mm_mul_ps(c, scaling);
}

// A chunk holds strips: three indices in a row are a triangle, and every second one is wound the other way round.
__forceinline void FillFromChunk(const hkpCompressedMeshShape& mesh, int chunkIndex, int index, int winding, havok::TriangleShape* triangle) {
    const hkpCompressedMeshShape__Chunk* chunks = mesh.chunks.items;
    clib::hkQsTransformf transform;
    hksimd::Vec(transform.translation) = _mm_setzero_ps();
    hksimd::Vec(transform.rotation) = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
    hksimd::Vec(transform.scale) = _mm_set1_ps(1.0f);
    if (chunks[chunkIndex].transformIndex != kNoIndex) transform = mesh.transforms.items[chunks[chunkIndex].transformIndex];
    if (chunks[chunkIndex].reference != kNoIndex) chunkIndex = chunks[chunkIndex].reference;
    const hkpCompressedMeshShape__Chunk& chunk = chunks[chunkIndex];

    if (mesh.weldingType != kWeldingNone) triangle->weldingInfo = chunk.weldingInfo.items[index];
    const unsigned short* indices = chunk.indices.items;
    __m128 first, second, third;
    hkpCompressedMeshShape_Chunk_getTriangle(&chunk, 3 * indices[index], 3 * indices[index + 1], 3 * indices[index + 2], mesh.error, &first, &second, &third);
    Transform(transform, first);
    Transform(transform, second);
    Transform(transform, third);
    const __m128 scaling = hksimd::Vec(mesh.scaling);
    hksimd::Vec(triangle->vertices[2 * winding]) = _mm_mul_ps(first, scaling);
    hksimd::Vec(triangle->vertices[1]) = _mm_mul_ps(second, scaling);
    hksimd::Vec(triangle->vertices[2 * (winding ^ 1)]) = _mm_mul_ps(third, scaling);
}
}  // namespace

// sub_1410e55b0  name: hkpCompressedMeshShape::hkpCompressedMeshShape  // src: EXE (RTTI hkpCompressedMeshShape; stores its vtable into this last (constructor), in no vtable slot)
// Constructor for hkpCompressedMeshShape-like object: base init, vtables, field defaults.
char* hkpCompressedMeshShape::ctor(int indexBits /* src: GUESS (high) */, float value /* src: GUESS (low) */) {
    SKD_FN(1410e55b0);
    hkpShapeCollection_ctor((char*)this, (char*)(intptr_t)0x10, (char*)(intptr_t)6);
    this->bitsPerWIndex = indexBits + 1;
    *(char**)this = hkpCompressedMeshShape_vftable;
    this->radius = value;
    ((Struct_1410e55b0_this*)this)->hkpCompressedMeshShapeVtbl = hkpCompressedMeshShape_vftable_20;
    this->bitsPerIndex = indexBits;
    this->wIndexMask = (1 << (indexBits + 1)) - 1;
    this->indexMask = (1 << indexBits) - 1;
    this->materials.data = 0;
    this->materials.size = 0;
    this->materials.capacityAndFlags = 0x80000000u;
    this->materials16.data = 0;
    this->materials16.size = 0;
    this->materials16.capacityAndFlags = 0x80000000u;
    this->materials8.data = 0;
    this->materials8.size = 0;
    this->materials8.capacityAndFlags = 0x80000000u;
    this->transforms.data = 0;
    this->transforms.size = 0;
    this->transforms.capacityAndFlags = 0x80000000u;
    this->bigVertices.data = 0;
    this->bigVertices.size = 0;
    this->bigVertices.capacityAndFlags = 0x80000000u;
    this->bigTriangles.data = 0;
    this->bigTriangles.size = 0;
    this->bigTriangles.capacityAndFlags = 0x80000000u;
    this->chunks.data = 0;
    this->chunks.size = 0;
    this->chunks.capacityAndFlags = 0x80000000u;
    this->convexPieces.data = 0;
    this->convexPieces.size = 0;
    this->convexPieces.capacityAndFlags = 0x80000000u;
    this->defaultCollisionFilterInfo = 0;
    this->meshMaterials = 0;
    *(int*)&this->materialStriding = 4;
    this->namedMaterials.data = 0;
    this->namedMaterials.size = 0;
    this->namedMaterials.capacityAndFlags = 0x80000000u;
    this->weldingType = 6;
    (*(__m128*)&this->scaling.x) = *(__m128*)kVec4_1;
    return (char*)this;
}

// sub_1410e5720  name: hkpCompressedMeshShape::getNextKey  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpShapeContainer; Havok's name for it; CommonLib: GetNextKey)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1410e5720: advance to next unculled shape key in mesh container
unsigned int hkpCompressedMeshShape::GetNextKey(unsigned int fromKey /* src: GUESS (high) */) {
    SKD_FN(1410e5720);
    hkpCompressedMeshShape* self = this;
    unsigned int idx;
    int part;
    char res;
    int flag;
    alignas(16) char buf[512];

    if (fromKey == 0xFFFFFFFF) {
        idx = 0xFFFFFFFF;
    } else {
        idx = fromKey & (((Struct_1410e5720_a1_2*)self)->indexMask);
        part = fromKey >> (((Struct_1410e5720_a1_2*)self)->partShift);
        if (part != 0)
            goto part_loop;
    }

    {
        int nextIdx = (int)idx + 1;
        if (nextIdx < self->transforms.size) {
            int64_t off = (int64_t)nextIdx << 4;
            do {
                uintptr_t verts = (uintptr_t)(unsigned long long)self->materials8.data;
                uintptr_t tris = (uintptr_t)(unsigned long long)self->transforms.data;
                uint16_t i0 = *(uint16_t*)(tris + off);
                uint16_t i1 = *(uint16_t*)&((Struct_1410e5720_tris*)((char*)tris + off))->secondIndex;
                uint16_t i2 = *(uint16_t*)&((Struct_1410e5720_tris*)((char*)tris + off))->thirdIndex;
                if (!*hkpTriangleUtil_isDegenerate(
                        &res,
                        (__m128*)(verts + ((uint64_t)i0 << 4)),
                        (__m128*)(verts + ((uint64_t)i1 << 4)),
                        (__m128*)(verts + ((uint64_t)i2 << 4)),
                        hkDefaultTriangleDegeneracyTolerance)) {
                    return (unsigned int)nextIdx;
                }
                ++nextIdx;
                off += 0x10;
            } while (nextIdx < self->transforms.size);
        }
    }

    part = 1;
    idx = 0xFFFFFFFF;

part_loop: {
    int maxPart = (1 << (32 - (((Struct_1410e5720_a1_2*)self)->partShift))) - 1;
    if (part != maxPart) {
        int p = part - 1;
        if (p < self->bigVertices.size) {
            int64_t pOff = (int64_t)p * 0x60;
            do {
                uintptr_t base = (uintptr_t)(unsigned long long)self->bigVertices.data;
                flag = 0;
                Struct_1410e5720_entry* entry = (Struct_1410e5720_entry*)(base + pOff);
                for (;;) {
                    uint16_t ref = entry->ref;
                    void* target = (ref == 0xFFFF)
                                       ? (void*)entry
                                       : (void*)&((Struct_hkpCompressedMeshShape_bigVertices_data_el*)self->bigVertices.data)[(uint64_t)ref];
                    idx = hkpCompressedMeshShape_Chunk_getNextIndex(target, (int)idx, &flag);
                    if (idx == 0xFFFFFFFF)
                        break;
                    unsigned int key =
                        ((flag & 1) << *(unsigned int*)&self->userData) |
                        ((unsigned int)(p + 1) << (((Struct_1410e5720_a1_2*)self)->partShift)) |
                        (idx & self->type);
                    __m128* tri = (*(__m128 * (__fastcall**)(uintptr_t, unsigned int, char*))((uintptr_t)(*(unsigned long long*)self) + 0x28))(
                        (uintptr_t)self, key, buf);
                    if (!*hkpTriangleUtil_isDegenerate(&res, tri + 3, tri + 4, tri + 5, hkDefaultTriangleDegeneracyTolerance))
                        return key;
                }
                idx = 0xFFFFFFFF;
                ++p;
                pOff += 0x60;
            } while (p < self->bigVertices.size);
        }
    }

    int tailIdx = (int)idx + 1;
    if (tailIdx >= self->bigTriangles.size)
        return 0xFFFFFFFF;
    return (unsigned int)tailIdx | ((unsigned int)maxPart << (((Struct_1410e5720_a1_2*)self)->partShift));
}
}

// sub_1410e5950  name: hkpCompressedMeshShape::getChildShape  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkpShapeContainer; Havok's name for it; CommonLib: GetChildShape)
// Builds the child shape with the given key in the buffer. The upper bits of the key tell what it is: 0 a big triangle, all bits
// set a convex piece, else a triangle of a chunk (its number + 1). The lower bits are its index and, for a chunk, the winding.
void* hkpCompressedMeshShape::GetChildShape(unsigned int key, void* buffer) {
    SKD_FN(1410e5950);
    // A slot of hkpShapeContainer: `this` is that part of the mesh.
    const auto& mesh = static_cast<const hkpCompressedMeshShape&>(*reinterpret_cast<const hkpShapeContainer*>(this));
    const unsigned int part = key >> mesh.bitsPerWIndex;
    const int indexAndWinding = key & mesh.wIndexMask;
    const unsigned int convexPiecePart = (1 << (32 - mesh.bitsPerWIndex)) - 1;
    if (part == convexPiecePart) return BuildConvexPiece(mesh, indexAndWinding, buffer);

    havok::TriangleShape* triangle = InitTriangle(mesh, buffer);
    if (part == 0)
        FillFromBigTriangle(mesh, indexAndWinding, triangle);
    else
        FillFromChunk(mesh, part - 1, indexAndWinding & mesh.indexMask, indexAndWinding >> mesh.bitsPerIndex, triangle);
    return triangle;
}

// sub_1410e5f50  name: hkpCompressedMeshShape::getCollisionFilterInfo  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkpShapeContainer; Havok's name for it; CommonLib: GetCollisionFilterInfo)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1410e5f50: returns *(u32*)sub_1410e60e0(a-0x20), or *(u32*)(a-0x20+0xF0) if that is null.
unsigned int hkpCompressedMeshShape::GetCollisionFilterInfo(long long key /* src: GUESS (high) */) {
    SKD_FN(1410e5f50);
    char* shape = (char*)this;
    Struct_1410e5f50_self* self = (Struct_1410e5f50_self*)(shape - 0x20);
    unsigned int* p = (unsigned int*)hkpCompressedMeshShape_GetElementFromKey(self, key);
    if (p)
        return *p;
    return self->defaultFilterInfo;
}
