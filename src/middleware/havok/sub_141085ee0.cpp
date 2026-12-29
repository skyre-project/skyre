// name: hkPackedNiTriStripsShape::hkPackedNiTriStripsShape  // src: GUESS (confidence: medium) (bhkPackedNiTriStripsShape makes its Havok shape with it; the vtable goes with its class)
// Makes one packed mesh out of a shape with several strip meshes: all vertices in Havok's units, and a list of triangles with their normals.
#include <intrin.h>
#include "bhk_convert.h"
#include "havok_object.h"
#include "global_names.h"

namespace {
struct Point {
    float x, y, z;
};
struct Triangle {  // hkPackedNiTriStripsData's  src: SHAPE
    unsigned short a, b, c;             // 00
    unsigned short welding;             // 06  src: GUESS (low)
    Point normal;                       // 08
};
struct SubShape {  // src: SHAPE
    int filterInfo;                     // 00  src: GUESS (low)
    int vertexCount;                    // 04
    int material;                       // 08  src: GUESS (low)
};
struct PackedData {  // hkPackedNiTriStripsData, a NiRefObject  src: SHAPE
    virtual void slot000();
    virtual void DeleteThis();
    volatile long refCount;  // 08
    unsigned _pad_C;
    int triangleCount;                  // 10
    int vertexCount;                    // 14
    unsigned short subShapeCount;       // 18
    unsigned char _pad_1A[6];
    Triangle* triangles;                // 20
    Point* vertices;                    // 28
    void* unk30;                        // 30
    SubShape* subShapes;                // 38
};
static_assert(sizeof(Triangle) == 0x14 && sizeof(SubShape) == 0xC && offsetof(PackedData, triangles) == 0x20, "hkPackedNiTriStripsData layout");

struct StripsData;  // NiTriStripsData
struct StripsDataFields {  // src: SHAPE
    unsigned char _pad_0[0x10];
    unsigned short vertexCount;  // 10
    unsigned char _pad_12[0x16];
    const Point* vertices;              // 28
    const Point* normals;               // 30
    unsigned char _pad_38[0x18];
    int material;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x1C];
    unsigned short stripCount;  // 70
    unsigned char _pad_72[6];
    const unsigned short* stripLengths;  // 78
};
static_assert(offsetof(StripsDataFields, stripCount) == 0x70, "NiTriStripsData prefix layout");

struct Entry {  // src: SHAPE
    const StripsData* data;             // 00
    int filterInfo;                     // 08
};
struct StripsShape {  // hkpNiTriStripsShape or the like  src: SHAPE
    unsigned unk00;
    unsigned unk04;  // 04
    unsigned char _pad_8[8];
    const Entry* entries;  // 10
    unsigned _pad_18;
    int entryCount;  // 1C
    unsigned char _pad_20[0x10];
    float scale[4];  // 30
};
struct Shape {  // hkPackedNiTriStripsShape  src: SHAPE
    const void* vtbl;  // 00
    unsigned char _pad_8[0x18];
    const void* containerVtbl;  // 20
    unsigned char _pad_28[0x70];
    PackedData* data;                   // 98
    __m128 scale;                       // A0
    unsigned unkB0;                     // B0
};
static_assert(offsetof(Shape, data) == 0x98 && offsetof(Shape, unkB0) == 0xB0, "hkPackedNiTriStripsShape layout");

constexpr int kShapeType = 0x20;  // the number the game took for this shape  src: GUESS (medium)
constexpr int kCollectionUser = 3;  // hkpShapeCollection::COLLECTION_USER  src: HAVOK_SDK
}

extern "C" char DAT_141a84020[];  // the shape's vtable
extern "C" char DAT_141a84098[];  // the one of its hkpShapeContainer
extern "C" void* hkpShapeCollection_ctor(Shape* self, long long type, long long collectionType);  // 140b49230: hkpShapeCollection::hkpShapeCollection
extern "C" PackedData* bhkPackedNiTriStripsShape_BuildPackedData(void* unused, const StripsShape* strips);  // 141086d70: makes room for everything
extern "C" const unsigned short* NiTriStripsData_GetStripLists(const StripsData* data);  // 140f18fb0: NiTriStripsData::GetStripLists
extern "C" bool sub_141051980(const Point* a, const Point* b, const Point* c, float tolerance);  // whether a triangle has no area
extern "C" void ComputeNormal(const __m128* a, const __m128* b, const __m128* c, __m128* normal);  // 1410cf3f0

namespace {
__forceinline void SetData(PackedData*& member, PackedData* data) {
    PackedData* const old = member;
    if (old == data)
        return;
    if (data)
        _InterlockedIncrement(&data->refCount);
    member = data;
    if (old && _InterlockedDecrement(&old->refCount) == 0)
        old->DeleteThis();
}
__forceinline __m128 ToVector(const Point& point) { return _mm_setr_ps(point.x, point.y, point.z, 0.0f); }
}

extern "C" Shape* sub_141085ee0(Shape* self, const StripsShape* strips) {
    constexpr float kLeastArea = 1e-6f;
    hkpShapeCollection_ctor(self, kShapeType, kCollectionUser);
    self->vtbl = hkPackedNiTriStripsShape_vftable;
    self->containerVtbl = hkPackedNiTriStripsShape_vftable_20;
    self->data = nullptr;
    SetData(self->data, bhkPackedNiTriStripsShape_BuildPackedData(self, strips));
    self->data->triangleCount = 0;
    self->unkB0 = strips->unk04;
    self->scale = _mm_setr_ps(strips->scale[0], strips->scale[1], strips->scale[2], strips->scale[3]);

    unsigned firstVertex = 0;
    for (int i = 0; i < strips->entryCount; ++i) {
        const Entry& entry = strips->entries[i];
        const StripsDataFields* mesh = (const StripsDataFields*)entry.data;
        const unsigned stripCount = mesh->stripCount;
        const unsigned short* indices = NiTriStripsData_GetStripLists(entry.data);
        const unsigned short* lengths = mesh->stripLengths;
        const Point* const vertices = mesh->vertices;
        const Point* const normals = mesh->normals;
        const unsigned vertexCount = mesh->vertexCount;
        for (unsigned v = 0; v < vertexCount; ++v) {
            const float scale = bhkconvert::kHavokScale;
            self->data->vertices[firstVertex + v] = {vertices[v].x * scale, vertices[v].y * scale, vertices[v].z * scale};
        }

        for (unsigned strip = 0; strip < stripCount; ++strip, indices += *lengths++) {
            for (int k = 0; k < *lengths - 2; ++k) {
                Triangle& triangle = self->data->triangles[self->data->triangleCount];
                const unsigned short a = indices[k], b = indices[k + 1], c = indices[k + 2];
                triangle.a = a + firstVertex;
                triangle.b = b + firstVertex;
                triangle.c = c + firstVertex;
                if (triangle.a == triangle.b || triangle.a == triangle.c || triangle.b == triangle.c)
                    continue;
                const Point* const all = self->data->vertices;
                const Point &pointA = all[triangle.a], &pointB = all[triangle.b], &pointC = all[triangle.c];
                if (sub_141051980(&pointA, &pointB, &pointC, kLeastArea))
                    continue;
                if (normals) {
                    constexpr float kThird = 0.3333333f;
                    const Point &na = normals[a], &nb = normals[b], &nc = normals[c];
                    triangle.normal = {(nb.x + na.x + nc.x) * kThird, (nb.y + na.y + nc.y) * kThird, (nb.z + na.z + nc.z) * kThird};
                } else {
                    // Retail passes the second corner twice, so there is no real normal.
                    const __m128 first = ToVector(pointA), second = ToVector(pointB);
                    __m128 normal;
                    ComputeNormal(&first, &second, &second, &normal);
                    triangle.normal = {hksimd::X(normal), hksimd::Y(normal), hksimd::Z(normal)};
                }
                ++self->data->triangleCount;
            }
        }
        SubShape& subShape = self->data->subShapes[i];
        subShape.vertexCount = vertexCount;
        subShape.filterInfo = entry.filterInfo;
        subShape.material = mesh->material;
        firstVertex += vertexCount;
    }
    return self;
}
