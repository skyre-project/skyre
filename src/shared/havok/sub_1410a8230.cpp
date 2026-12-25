// name: hkpCompressedMeshShape::SetFromData  // src: GUESS (confidence: medium) (copies all arrays of the loaded bhkCompressedMeshShapeData; names of the target src: HAVOK_SDK (hkpCompressedMeshShape.h))
// Fills in a compressed mesh with copies of the data that was loaded for it.
#include <intrin.h>
#include "game_memory.h"
#include "havok_object.h"

extern "C" void hkArrayUtil_reserve(void* allocator, void* array, int capacity, int elementSize);  // 140aa36f0: hkArrayUtil::_reserve
extern "C" clib::hkStringPtr* hkStringPtr_ctor_a76e0(clib::hkStringPtr* self, const char* text);  // 140aa76e0: hkStringPtr::hkStringPtr
extern "C" void hkStringPtr_dtor(clib::hkStringPtr* self);  // 140aa77d0: hkStringPtr::~hkStringPtr
extern "C" clib::hkStringPtr* hkStringPtr_assign_a7820(clib::hkStringPtr* self, const clib::hkStringPtr* other);  // 140aa7820: hkStringPtr::operator=
extern "C" void hkArray_AssignUInt16Copy(void* array, const void* source, int count);  // 1410aa420: copies an array of 16-bit numbers
extern "C" void sub_1410aa4c0(void* array, const void* source, int count);  // and of convex pieces
extern "C" void BSTArray_AssignFromRange(void* array, const void* source, int count);  // 1410aa6c0: and of chunks

namespace {
struct Transform {  // hkQsTransform
    __m128 parts[3];
};
struct BigTriangle {
    unsigned short a, b, c;
    unsigned material;
    unsigned short weldingInfo;
    unsigned short transformIndex;
};
static_assert(sizeof(BigTriangle) == 0x10, "big triangle layout");
struct NamedMaterial {  // hkpNamedMeshMaterial
    unsigned filterInfo;
    clib::hkStringPtr name;
};
static_assert(sizeof(NamedMaterial) == 0x10, "named material layout");

template <class T>
struct List {  // what the loaded data keeps
    const T* items;
    int count;
};
struct MeshData {  // bhkCompressedMeshShapeData  src: SHAPE
    unsigned char _pad_0[0x30];
    int bitsPerIndex, bitsPerWIndex, wIndexMask, indexMask;  // 030
    unsigned _pad_40;
    unsigned char weldingType, materialType;  // 044
    List<unsigned> materials;                 // 048
    List<unsigned short> materials16;         // 058
    List<unsigned char> materials8;           // 068
    List<Transform> transforms;               // 078
    List<__m128> bigVertices;                 // 088
    List<BigTriangle> bigTriangles;           // 098
    List<void> chunks;                        // 0A8
    List<void> convexPieces;                  // 0B8
    float error;                              // 0C8
    __declspec(align(16)) __m128 boundsMin;   // 0D0
    __m128 boundsMax;                         // 0E0
    unsigned long long unkF0;
    void* const* meshMaterials;  // 0F8
    unsigned short unk100;
    unsigned short meshMaterialCount;  // 102
    unsigned _pad_104;
    List<NamedMaterial> namedMaterials;  // 108
};
static_assert(offsetof(MeshData, boundsMin) == 0xD0 && offsetof(MeshData, namedMaterials) == 0x108, "mesh data layout");

struct Mesh {  // hkpCompressedMeshShape  src: SHAPE
    unsigned char _pad_0[0x10];
    int bitsPerIndex, bitsPerWIndex, wIndexMask, indexMask;  // 10
    float error;                                             // 20
    unsigned _pad_24[3];
    __m128 boundsMin;                               // 30
    __m128 boundsMax;                               // 40
    clib::hkArrayOf<unsigned> materials;            // 50
    clib::hkArrayOf<unsigned short> materials16;    // 60
    clib::hkArrayOf<unsigned char> materials8;      // 70
    clib::hkArrayOf<NamedMaterial> namedMaterials;  // 80
    clib::hkArrayOf<void*> meshMaterials;           // 90
    clib::hkArrayOf<Transform> transforms;          // A0
    clib::hkArrayOf<BigTriangle> bigTriangles;      // B0
    clib::hkArrayOf<__m128> bigVertices;            // C0
    clib::hkArrayOf<void*> chunks;                  // D0
    clib::hkArrayOf<void*> convexPieces;            // E0
    unsigned char weldingType, materialType;        // F0
};
static_assert(sizeof(Mesh) == 0x100, "hkpCompressedMeshShape size");

constexpr unsigned kMeshTag = 0x35;
const auto kNothing = [](auto*) {};

// destroy(item) is for items that are too many, construct(item) for new ones.
template <class T, class Destroy, class Construct>
__forceinline bool Resize(clib::hkArrayOf<T>& array, const T* source, int count, Destroy destroy, Construct construct) {
    if (!source || array.items == source)
        return false;
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < count)
        hkArrayUtil_reserve(havok::ContainerHeap(), &array, count < 2 * capacity ? 2 * capacity : count, (int)sizeof(T));
    for (int i = array.size - 1; i >= count; --i) destroy(&array.items[i]);
    T* added = array.items + array.size;
    for (int left = count - array.size; left > 0; --left, ++added)
        if (added)
            construct(added);
    array.size = count;
    return true;
}
template <class T, class Construct>
__forceinline void Copy(clib::hkArrayOf<T>& array, const T* source, int count, Construct construct) {
    if (Resize(array, source, count, kNothing, construct))
        for (int i = 0; i < count; ++i) array.items[i] = source[i];
}
template <class T>
__forceinline void Copy(clib::hkArrayOf<T>& array, const List<T>& list) { Copy(array, list.items, list.count, kNothing); }
}

extern "C" void sub_1410a8230(Mesh* self, const MeshData* data) {
    const game::AllocationTag tag(kMeshTag);
    self->bitsPerIndex = data->bitsPerIndex;
    self->bitsPerWIndex = data->bitsPerWIndex;
    self->wIndexMask = data->wIndexMask;
    self->indexMask = data->indexMask;
    self->error = data->error;
    _mm_storeu_ps((float*)&self->boundsMin, _mm_loadu_ps((const float*)&data->boundsMin));
    _mm_storeu_ps((float*)&self->boundsMax, _mm_loadu_ps((const float*)&data->boundsMax));
    self->weldingType = data->weldingType;
    self->materialType = data->materialType;
    Copy(self->materials, data->materials);
    hkArray_AssignUInt16Copy(&self->materials16, data->materials16.items, data->materials16.count);
    Copy(self->materials8, data->materials8);
    Copy(self->meshMaterials, data->meshMaterials, data->meshMaterialCount, [](void** added) { *added = nullptr; });

    const List<NamedMaterial>& named = data->namedMaterials;
    const auto constructNamed = [](NamedMaterial* added) {
        hkStringPtr_ctor_a76e0(&added->name, "Default");
        added->filterInfo = 0;
    };
    if (Resize(self->namedMaterials, named.items, named.count, [](NamedMaterial* old) { hkStringPtr_dtor(&old->name); }, constructNamed)) {
        for (int i = 0; i < named.count; ++i) {
            self->namedMaterials.items[i].filterInfo = named.items[i].filterInfo;
            hkStringPtr_assign_a7820(&self->namedMaterials.items[i].name, &named.items[i].name);
        }
    }
    Copy(self->transforms, data->transforms);
    Copy(self->bigVertices, data->bigVertices);
    Copy(self->bigTriangles, data->bigTriangles.items, data->bigTriangles.count, [](BigTriangle* added) {
        added->material = 0;
        added->weldingInfo = 0;
        added->transformIndex = 0xFFFF;
    });
    BSTArray_AssignFromRange(&self->chunks, data->chunks.items, data->chunks.count);
    sub_1410aa4c0(&self->convexPieces, data->convexPieces.items, data->convexPieces.count);
}
