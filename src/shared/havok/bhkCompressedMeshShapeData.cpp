// bhkCompressedMeshShapeData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCompressedMeshShapeData.h
#include "types/NiBinaryStream.h"
#include "types/hkMemoryAllocator.h"
#include "stored_function.h"
#include "havok_array_copy.h"
#include "types/NiBinaryStream.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShape__Chunk.h"
#include "types/hkpCompressedMeshShape__ConvexPiece.h"
#include "types/MemoryManager.h"
#include "types/bhkCompressedMeshShapeData.h"
#include "types/NiStream.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "types/NiObject.h"
#include "global_names.h"  // global names
#include <stddef.h>
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "array_element.h"

namespace {
// Struct_1410a7d20_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410a7d20_data_el {
    unsigned char unk00[0x60];  // 00
};
}

namespace {
// Struct_bhkCompressedMeshShapeData_materials_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_bhkCompressedMeshShapeData_materials_data_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1410a6150_arr_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1410a6150_arr_el {
    unsigned char materialId[0x8];           // 00  src: GUESS (medium)
    unsigned char materialName[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410a6150_data_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410a6150_data_b {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1410a6150_arr_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410a6150_arr_el_b {
    unsigned char unk00[0x60];  // 00
};
}

namespace {
// Struct_1410a6150_arr_el_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410a6150_arr_el_c {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_bhkCompressedMeshShapeData_chunks_data_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_bhkCompressedMeshShapeData_chunks_data_el_2 {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_bhkCompressedMeshShapeData_chunks_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_bhkCompressedMeshShapeData_chunks_data_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1410a6150_emptyArr_arr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410a6150_emptyArr_arr {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_1410a6150_emptyArr_arr) == 0x10, "Struct_1410a6150_emptyArr_arr layout");
}

namespace {
// Struct_1410a6150_hkArrFree_1410a7d20_arr: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1410a6150_hkArrFree_1410a7d20_arr {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int capacity;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a6150_hkArrFree_1410a7d20_arr) == 0x10, "Struct_1410a6150_hkArrFree_1410a7d20_arr layout");
}

namespace {
// Struct_1410a6150_reserveFor_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410a6150_reserveFor_arr {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_1410a6150_reserveFor_arr) == 0x10, "Struct_1410a6150_reserveFor_arr layout");
}

namespace {
// Struct_1410a6150_e_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a6150_e_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a6150_e_2) == 0x68, "Struct_1410a6150_e_2 layout");
}

namespace {
// Struct_1410a8810_d_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a8810_d_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a8810_d_2) == 0x38, "Struct_1410a8810_d_2 layout");
}

namespace {
// Struct_1410a7210_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a7210_data_el {
    unsigned char materialId[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1410a7210_data_el) == 0x10, "Struct_1410a7210_data_el layout");
}

namespace {
// Struct_1410a6150_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a6150_this {
    unsigned char _pad_0[0x40];
    unsigned char boundsMax[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a6150_this) == 0x48, "Struct_1410a6150_this layout");
}

namespace {
// Struct_1410a6150_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a6150_data {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a6150_data) == 0x8, "Struct_1410a6150_data layout");
}

namespace {
// Struct_1410a6150_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a6150_arr {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a6150_arr) == 0xC, "Struct_1410a6150_arr layout");
}

namespace {
// Struct_1410a6150_data_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a6150_data_2 {
    unsigned char _pad_0[0x8];
    unsigned char materialName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a6150_data_2) == 0x10, "Struct_1410a6150_data_2 layout");
}

namespace {
// Struct_1410a6150_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a6150_e {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x30];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0xC];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
};
static_assert(sizeof(Struct_1410a6150_e) == 0x58, "Struct_1410a6150_e layout");
}

namespace {
// Struct_1410a6150_data_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a6150_data_3 {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x2];           // 02  src: SHAPE (embedded object: address only)
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char weldingInfo[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410a6150_data_3) == 0x10, "Struct_1410a6150_data_3 layout");
}

namespace {
// Struct_1410a6150_data_4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a6150_data_4 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x4];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk54[0x2];           // 54  src: SHAPE (embedded object: address only)
    unsigned char unk56[0x2];           // 56  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a6150_data_4) == 0x58, "Struct_1410a6150_data_4 layout");
}

namespace {
// Struct_1410a6150_data_5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a6150_data_5 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x2];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk42[0x6];           // 42  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a6150_data_5) == 0x48, "Struct_1410a6150_data_5 layout");
}

namespace {
// Struct_1410a7210_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a7210_data {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a7210_data) == 0x18, "Struct_1410a7210_data layout");
}

namespace {
// Struct_1410a7210_data_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a7210_data_2 {
    unsigned char _pad_0[0x10];
    unsigned char vertices[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x2];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk42[0x6];           // 42  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a7210_data_2) == 0x48, "Struct_1410a7210_data_2 layout");
}

namespace {
// Struct_1410a8810_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a8810_dst {
    unsigned char _pad_0[0x28];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned char _pad_40[0x4];
    unsigned char unk44;                // 44
    unsigned char unk45;                // 45
    unsigned char _pad_46[0x82];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x18];          // E0  src: SHAPE (embedded object: address only)
    unsigned long long unkF8;           // F8
    unsigned short unk100;              // 100
    unsigned short unk102;              // 102
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(Struct_1410a8810_dst) == 0x108, "Struct_1410a8810_dst layout");
}

namespace {
// Struct_1410a8810_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a8810_e {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x30];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0xC];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
};
static_assert(sizeof(Struct_1410a8810_e) == 0x58, "Struct_1410a8810_e layout");
}

namespace {
// Struct_1410a8810_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a8810_d {
    unsigned char _pad_0[0x40];
    unsigned short unk40;               // 40
    unsigned short unk42;               // 42
    unsigned char _pad_44[0xC];
    unsigned int unk50;                 // 50
    unsigned short unk54;               // 54
    unsigned short unk56;               // 56
};
static_assert(sizeof(Struct_1410a8810_d) == 0x58, "Struct_1410a8810_d layout");
}

namespace {
// Struct_1410a8810_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a8810_s {
    unsigned char _pad_0[0x40];
    unsigned short unk40;               // 40
    unsigned short unk42;               // 42
};
static_assert(sizeof(Struct_1410a8810_s) == 0x44, "Struct_1410a8810_s layout");
}
extern "C" void hkStringPtr_dtor(unsigned long long* self, unsigned long long a2, int a3);  // 140aa77d0
extern "C" unsigned long long* hkStringPtr_ctor_a76e0(unsigned long long* self, unsigned long long v);  // 140aa76e0
extern "C" unsigned long long* hkStringPtr_assign_a7820(unsigned long long* self, unsigned long long* p, int a3);  // 140aa7820
extern "C" void hkQuaternion_set(unsigned* self, float* rotation);  // 140aa4730
extern "C" unsigned int ReadVector4ArrayEndianAware(NiStream* self, char* arr);  // 141094580
extern "C" void ReadHkArrayInt16(NiStream* self, char* arr);  // 1410aaa40
extern "C" void ReadCountedByteArray(NiStream* self, char* arr);  // 1410aa910
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_1420bce08[];
extern "C" char DAT_14181fe60[];
namespace {
// stream read: n = fn(reader, dst, size, &size, 1); reader->+8 += n
__forceinline void rd(char* a2, void* dst, int size, int elem = 0) {
    NiBinaryStream* r = (NiBinaryStream*)((NiStream*)a2)->iStr;
    int sz = elem ? elem : size;
    int n = (*(FunctionPointer<int(void*, void*, int, int*, int)>*)(&r->_readFn))(r, dst, size, &sz, 1);
    r->_absoluteCurrentPos += n;
}

// ensure capacity >= n (grow to max(n, 2*cap))
__forceinline void reserveFor(char* arr, int n, int elem) {
    int cap = *(int*)&((Struct_1410a6150_reserveFor_arr*)arr)->unk0C & 0x3fffffff;
    if (cap < n) {
        int c2 = cap + cap;
        int want = (n < c2) ? c2 : n;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, arr, want, elem);
    }
}

// hkArray {data@+0, int size@+8, int capFlags@+0xc}: size=0; free if owned; reset to empty
template <unsigned ELEM>
__forceinline void hkArrFree(char* arrArg) {
    Struct_1410a6150_hkArrFree_1410a7d20_arr* arr = (Struct_1410a6150_hkArrFree_1410a7d20_arr*)arrArg;
    arr->unk08 = 0;
    int cap = arr->capacity;
    if (cap >= 0) {
        ((void (*)(void*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
            hkContainerHeapAllocator_s_alloc, *(void**)arr, ((unsigned)cap & 0x3fffffffu) * ELEM);
    }
    *(void**)arr = 0;
    arr->capacity = 0x80000000u;
}
__forceinline void emptyArr(char* arrArg) {
    Struct_1410a6150_emptyArr_arr* arr = (Struct_1410a6150_emptyArr_arr*)arrArg;
    *(unsigned long long*)arr = 0;
    arr->unk08 = 0;
    arr->unk0C = 0x80000000u;
}
}
extern "C" unsigned int SaveHkVector4Array(NiStream* self, void* srcArray);  // 1410944a0
extern "C" int WriteLengthPrefixedBuffer(NiStream* self, char* a2);  // 1410aad30
extern "C" int WriteCountedShortArray(NiStream* self, char* a2);  // 1410aadd0
namespace {

struct Stream {
    char pad0[8];
    int total;
    char padC[12];
    int(__fastcall* write)(Stream*, const void*, unsigned int, unsigned int*, unsigned int);
};

__forceinline void WriteBytes(char* a2, const void* buf, unsigned int size, unsigned int elemSize) {
    Stream* s = *(Stream**)(a2 + 0x2A0);
    s->total += s->write(s, buf, size, &elemSize, 1);
}

}
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a8b6f0[];
extern "C" char vtbl_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" long _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedDecrement)
namespace {
// Free {data@+0, size@+8, capFlags@+0xc}: size=0; if not static, release cap*ELEM bytes; reset to empty.
template <unsigned ELEM>
__forceinline void hkArrFree_1410a7d20(char* arrArg /* src: GUESS (medium) */) {
    Struct_1410a6150_hkArrFree_1410a7d20_arr* arr = (Struct_1410a6150_hkArrFree_1410a7d20_arr*)arrArg;
    arr->unk08 = 0;
    int cap = arr->capacity;  // src: GUESS (medium) capacity word
    if (cap >= 0) {
        ((void (*)(void*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
            hkContainerHeapAllocator_s_alloc, *(void**)arr, ((unsigned)cap & 0x3fffffffu) * ELEM);
    }
    *(void**)arr = 0;
    arr->capacity = 0x80000000u;
}
}
namespace {
struct V128 {
    unsigned long long lo, hi;
};
// hkArray: {data @+0, int size @+8, int capacityAndFlags @+0xc}
__forceinline void freeArr(char* arr, unsigned elem) {
    *(int*)(arr + 8) = 0;
    int cap = *(int*)(arr + 0xc);
    if (cap >= 0) {
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
            hkContainerHeapAllocator_s_alloc, *(void**)arr, ((unsigned)cap & 0x3fffffffu) * elem);
    }
    *(void**)arr = 0;
    *(unsigned*)(arr + 0xc) = 0x80000000u;
}
__forceinline void emptyArr_1410a8810(char* arr) {
    *(unsigned long long*)arr = 0;
    *(int*)(arr + 8) = 0;
    *(unsigned*)(arr + 0xc) = 0x80000000u;
}
// non-owning copy
__forceinline void shareArr(char* dst, const char* src) {
    unsigned cap = *(const unsigned*)(src + 0xc);
    int size = *(const int*)(src + 8);
    unsigned long long data = *(const unsigned long long*)src;
    *(unsigned long long*)dst = data;
    *(int*)(dst + 8) = size;
    *(unsigned*)(dst + 0xc) = cap | 0x80000000u;
}
__forceinline void reserveFor_1410a8810(char* arr, int n, unsigned elem) {
    int cap = *(int*)(arr + 0xc) & 0x3fffffff;
    if (cap < n) {
        int c2 = cap + cap;
        int want = (n < c2) ? c2 : n;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, arr, want, elem);
    }
}
}
namespace {
struct AllocTagScope {
    unsigned saved;
    __forceinline explicit AllocTagScope(unsigned tag) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~AllocTagScope() { core1_tlsAllocTag = saved; }
};

using Chunk = hkpCompressedMeshShape__Chunk;
using ConvexPiece = hkpCompressedMeshShape__ConvexPiece;

// Lets an array point at the elements of another one, without owning them.
template <class To, class From>
__forceinline void ShareArray(To& array, const From& source) {
    const int capacityAndFlags = source.capacityAndFlags;
    array.data = source.data;
    array.size = source.size;
    array.capacityAndFlags = capacityAndFlags | havok::kArrayDontFree;
}

__forceinline void Construct(Chunk* chunk) {
    havok::InitArray(chunk->vertices);
    havok::InitArray(chunk->indices);
    havok::InitArray(chunk->stripLengths);
    havok::InitArray(chunk->weldingInfo);
    chunk->reference = 0xFFFF;
    chunk->transformIndex = 0xFFFF;
    chunk->offset.x = chunk->offset.y = chunk->offset.z = 0.0f;
    chunk->materialInfo = 0;
}
__forceinline void Construct(ConvexPiece* piece) {
    havok::InitArray(piece->vertices);
    havok::InitArray(piece->faceVertices);
    havok::InitArray(piece->faceOffsets);
    piece->reference = 0xFFFF;
    piece->transformIndex = 0xFFFF;
    piece->offset.x = piece->offset.y = piece->offset.z = 0.0f;
}

__forceinline void Destroy(Chunk& chunk) {
    havok::FreeArray<2>(chunk.weldingInfo);
    havok::FreeArray<2>(chunk.stripLengths);
    havok::FreeArray<2>(chunk.indices);
    havok::FreeArray<2>(chunk.vertices);
}
__forceinline void Destroy(ConvexPiece& piece) {
    havok::FreeArray<2>(piece.faceOffsets);
    havok::FreeArray<1>(piece.faceVertices);
    havok::FreeArray<2>(piece.vertices);
}

__forceinline void Share(Chunk& chunk, const Chunk& source) {
    chunk.offset = source.offset;
    chunk.materialInfo = source.materialInfo;
    chunk.reference = source.reference;
    chunk.transformIndex = source.transformIndex;
    ShareArray(chunk.vertices, source.vertices);
    ShareArray(chunk.indices, source.indices);
    ShareArray(chunk.stripLengths, source.stripLengths);
    ShareArray(chunk.weldingInfo, source.weldingInfo);
}
__forceinline void Share(ConvexPiece& piece, const ConvexPiece& source) {
    piece.offset = source.offset;
    piece.reference = source.reference;
    piece.transformIndex = source.transformIndex;
    ShareArray(piece.vertices, source.vertices);
    ShareArray(piece.faceVertices, source.faceVertices);
    ShareArray(piece.faceOffsets, source.faceOffsets);
}

// Gives `array` as many elements as `source` has and lets each point into the source's element.
template <class T>
__forceinline void ShareElements(clib::hkArrayOf<T>& array, const clib::hkArray& source) {
    const int newSize = source.size;
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < newSize) hkArrayUtil_reserve(havok::ContainerHeap(), &array, newSize < 2 * capacity ? 2 * capacity : newSize, (int)sizeof(T));

    for (int i = array.size - 1; i >= newSize; --i) Destroy(array.items[i]);
    for (int i = array.size; i < newSize; ++i) Construct(&array.items[i]);
    array.size = newSize;
    for (int i = 0; i < source.size; ++i) Share(array.items[i], ((const T*)source.data)[i]);
}
}
extern "C" void bhkCompressedMeshShapeData_dtor_a7d20(bhkCompressedMeshShapeData* self) throw(...);  // 1410a7d20
extern "C" void crt_global_delete(void* block, unsigned int size) throw(...);  // 141177a80
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// module TLS +0x768
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    explicit TagScope(unsigned int tag /* src: GUESS (high) */) {
        unsigned long long tlsIndex = g_tls_index;  // src: GUESS (medium)
        slot = (unsigned int*)(*(char**)(__readgsqword(0x58) + tlsIndex * 8) + 0x768);
        old = *slot;
        *slot = tag;
    }
    ~TagScope() { *slot = old; }
};
}
// module TLS +0x768
namespace {
struct TagScope_1410aa2a0 {
    unsigned* p;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_1410aa2a0(unsigned* q /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : p(q), old(*q) { *q = v; }
    ~TagScope_1410aa2a0() { *p = old; }
};
}
namespace {
// Struct_1410ab5f0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ab5f0_base {
    unsigned char _pad_0[0x18];
    unsigned char wIndexMask[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkCompressedMeshShapeData)
    int unk40;                          // 40
    unsigned char _pad_44[0xC];
    int materials;  // 50  src: GUESS (low) (field of bhkCompressedMeshShapeData)
    unsigned char _pad_54[0x54];
    int unkA8;  // A8
    unsigned char _pad_AC[0xC];
    int unkB8;  // B8
    unsigned char _pad_BC[0xC];
    int unkC8;  // C8
    unsigned char _pad_CC[0xC];
    unsigned char unkD8[0x8];  // D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410ab5f0_base) == 0xE0, "Struct_1410ab5f0_base layout");
}
extern "C" long long hkArrayPair_Free(void*);
namespace {
__forceinline void FreeArr(char* obj /* src: GUESS (medium) */, int dataOff /* src: GUESS (medium) */, int capOff /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    int cap = *(int*)(obj + capOff);  // src: GUESS (medium) -- signed capacity word, high bit marks not owned
    if (cap >= 0) {
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, *(void**)(obj + dataOff), elemSize * ((unsigned)cap & 0x3fffffffu));
    }
    *(void**)(obj + dataOff) = 0;
    *(int*)(obj + capOff) = 0x80000000;
}
}

// sub_1410a6150  name: bhkCompressedMeshShapeData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410a6150: bhkCompressedMeshShapeData::Load -- deserialise the shape data a1 from the stream a2. The stream
// carries a reader object at a2+0x298 whose function pointer at +0x10 is called as
// n = fn(reader, dst, size, &size, 1) and whose byte counter at +8 advances by n; a2+8 is the file version.
// Fields read: 5 dwords and two 16-byte vectors, two bytes, then the hkArrays (dword array, two sub-serialised
// arrays, a pair-of-dword array, the string-name array, the 0x30-byte transform records (old versions < 0x4a store a
// 3x3 matrix that is converted to a quaternion), the chunk-info array, the 0x60- and 0x50-byte element arrays).
void bhkCompressedMeshShapeData::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410a6150);
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) restored on exit
    core1_tlsAllocTag = 0x35;

    rd((char*)stream, &this->bitsPerIndex, 4);
    rd((char*)stream, &this->bitsPerWIndex, 4);
    rd((char*)stream, &this->wIndexMask, 4);
    rd((char*)stream, &this->indexMask, 4);
    rd((char*)stream, &this->error, 4);
    rd((char*)stream, &this->bounds, 0x10);
    rd((char*)stream, ((Struct_1410a6150_this*)this)->boundsMax, 0x10);
    rd((char*)stream, &this->weldingType, 1);
    rd((char*)stream, &this->materialType, 1);

    // ---- dword array at +0x50 ----
    unsigned outerTag = core1_tlsAllocTag;  // src: GUESS (medium) tag to restore after the array
    core1_tlsAllocTag = 0x2f;
    hkArrFree<4>((char*)&this->materials);
    int materialCount = 0;  // src: GUESS (medium) element count of materials
    rd((char*)stream, &materialCount, 4);
    if (materialCount > 0) {
        reserveFor((char*)&this->materials, materialCount, 4);
        this->materials.size = materialCount;
        rd((char*)stream, this->materials.data, materialCount * 4, 4);
    }
    core1_tlsAllocTag = outerTag;

    ReadHkArrayInt16(stream, (char*)&this->materials16);
    ReadCountedByteArray(stream, (char*)&this->materials8);

    // ---- 8-byte elements at +0x90 (each stored as two dwords, high first) ----
    int meshMaterialCount = 0;  // src: GUESS (medium) count of meshMaterials
    rd((char*)stream, &meshMaterialCount, 4);
    reserveFor((char*)&this->meshMaterials, meshMaterialCount, 8);
    {
        int sz = this->meshMaterials.size;
        unsigned long long* p = &((unsigned long long*)this->meshMaterials.data)[(long long)sz];
        for (long long k = meshMaterialCount - sz; k > 0; --k) {
            if (p)
                *p = 0;
            ++p;
        }
    }
    this->meshMaterials.size = meshMaterialCount;
    for (int i = 0; i < this->meshMaterials.size; ++i) {
        rd((char*)stream, (char*)&((Struct_bhkCompressedMeshShapeData_materials_data_el*)(((Struct_1410a6150_data*)this->meshMaterials.data)->unk04))[(long long)i], 4);
        rd((char*)stream, &((unsigned long long*)this->meshMaterials.data)[(long long)i], 4);
    }

    // ---- named elements (0x10 bytes: int id + string at +8) at +0x80 ----
    int namedCount = 0;  // src: GUESS (medium) count of namedMaterials
    rd((char*)stream, &namedCount, 4);
    {
        Struct_1410a6150_arr* arr = (Struct_1410a6150_arr*)&this->namedMaterials;
        reserveFor((char*)arr, namedCount, 0x10);
        int size = arr->count;
        for (int i = size - namedCount - 1; i >= 0; --i)
            hkStringPtr_dtor((unsigned long long*)&((Struct_1410a6150_arr_el*)(*(char**)arr))[(long long)(namedCount + i)].materialName[0], 0, 0);
        size = arr->count;
        Struct_1410a6150_e* e = (Struct_1410a6150_e*)&((Struct_1410a6150_arr_el*)(*(char**)arr))[(long long)size];
        for (long long k = namedCount - size; k > 0; --k, (e = (Struct_1410a6150_e*)((Struct_1410a6150_e_2*)e)->unk10)) {
            if (e) {
                hkStringPtr_ctor_a76e0((unsigned long long*)&e->unk08, (unsigned long long)"Default");
                *(int*)e = 0;
            }
        }
        arr->count = namedCount;
    }
    long long nameId = 0;  // src: GUESS (low) scratch id read per named element
    for (int i = 0; i < this->namedMaterials.size; ++i) {
        unsigned long long tmp;
        stream->LoadCString(&nameId);
        hkStringPtr_ctor_a76e0(&tmp, nameId);
        long long off = (long long)i << 4;
        hkStringPtr_assign_a7820((unsigned long long*)((char*)((Struct_1410a6150_data_2*)this->namedMaterials.data)->materialName + off), &tmp, 0);
        hkStringPtr_dtor(&tmp, 0, 0);
        rd((char*)stream, (char*)this->namedMaterials.data + off, 4);
    }

    // ---- 0x30-byte transform records at +0xa0 ----
    int transformCount = 0;  // src: GUESS (medium) count of transforms
    rd((char*)stream, &transformCount, 4);
    reserveFor((char*)&this->transforms, transformCount, 0x30);
    this->transforms.size = transformCount;
    if (stream->header.version >= 0x4a) {
        for (int i = 0; i < this->transforms.size; ++i) {
            __declspec(align(16)) char rawVecA[16];
            __declspec(align(16)) char rawVecB[16];
            long long off = (long long)i * 0x30;
            rd((char*)stream, rawVecA, 0x10);
            *(__m128*)((char*)this->transforms.data + off) = *(__m128*)rawVecA;
            rd((char*)stream, rawVecB, 0x10);
            *(__m128*)&((Struct_1410a6150_data_b*)((char*)this->transforms.data + off))->rotation[0] = *(__m128*)rawVecB;
            *(__m128*)&((Struct_1410a6150_data_b*)((char*)this->transforms.data + off))->scale[0] = *(const __m128*)kVec4_1_1_1_0;
        }
    } else {
        // pre-0x4a: 3x3 matrix rows are gathered and converted to a quaternion
        for (int i = 0; i < this->transforms.size; ++i) {
            __declspec(align(16)) char rawVecA[16];
            __declspec(align(16)) char rawVecC[16];
            __declspec(align(16)) char rawVecB[16];
            __declspec(align(16)) float rows[12];
            long long off = (long long)i * 0x30;
            rd((char*)stream, rawVecA, 0x10);
            *(__m128*)((char*)this->transforms.data + off) = *(__m128*)rawVecA;
            rd((char*)stream, rawVecA, 0x10);
            rd((char*)stream, rawVecC, 0x10);
            rd((char*)stream, rawVecB, 0x10);
            const float* floatsA = (const float*)rawVecA;
            const float* floatsB = (const float*)rawVecC;
            const float* floatsC = (const float*)rawVecB;
            rows[0] = floatsA[0];
            rows[1] = floatsB[0];
            rows[2] = floatsC[0];
            rows[3] = 0.0f;
            rows[4] = floatsA[1];
            rows[5] = floatsB[1];
            rows[6] = floatsC[1];
            rows[7] = 0.0f;
            rows[8] = floatsA[2];
            rows[9] = floatsB[2];
            rows[10] = floatsC[2];
            rows[11] = 0.0f;
            hkQuaternion_set((unsigned*)((char*)this->transforms.data + off + 0x10), rows);
        }
    }

    ReadVector4ArrayEndianAware(stream, (char*)&this->bigVertices);

    // ---- 0x10-byte chunk records at +0xb0 ----
    int bigTriangleCount = 0;  // src: GUESS (medium) count of bigTriangles
    rd((char*)stream, &bigTriangleCount, 4);
    {
        Struct_1410a6150_arr* arr = (Struct_1410a6150_arr*)&this->bigTriangles;
        reserveFor((char*)arr, bigTriangleCount, 0x10);
        int size = arr->count;
        Struct_1410a6150_e* e = (Struct_1410a6150_e*)&((Struct_1410a6150_arr_el*)(*(char**)arr))[(long long)size];
        for (long long k = bigTriangleCount - size; k > 0; --k, (e = (Struct_1410a6150_e*)((Struct_1410a6150_e_2*)e)->unk10)) {
            if (e) {
                e->unk08 = 0;
                e->unk0C = 0xffff0000u;
            }
        }
        arr->count = bigTriangleCount;
    }
    for (int i = 0; i < this->bigTriangles.size; ++i) {
        long long off = (long long)i << 4;
        char* base = (char*)this->bigTriangles.data;
        rd((char*)stream, base + off, 2);
        rd((char*)stream, (char*)((Struct_1410a6150_data_3*)this->bigTriangles.data)->unk02 + off, 2);
        rd((char*)stream, (char*)((Struct_1410a6150_data_3*)this->bigTriangles.data)->unk04 + off, 2);
        rd((char*)stream, (char*)((Struct_1410a6150_data_3*)this->bigTriangles.data)->unk08 + off, 4);
        rd((char*)stream, (char*)((Struct_1410a6150_data_3*)this->bigTriangles.data)->weldingInfo + off, 2);
    }

    // ---- 0x60-byte elements at +0xd0 ----
    int chunkCount = 0;  // src: GUESS (medium) count of chunks
    rd((char*)stream, &chunkCount, 4);
    {
        Struct_1410a6150_arr* arr = (Struct_1410a6150_arr*)&this->chunks;
        reserveFor((char*)arr, chunkCount, 0x60);
        int size = arr->count;
        for (int i = size - chunkCount - 1; i >= 0; --i) {
            Struct_1410a6150_e* e = (Struct_1410a6150_e*)&((Struct_1410a6150_arr_el_b*)(*(char**)arr))[(long long)(chunkCount + i)];
            hkArrFree<2>((char*)&e->unk40);
            hkArrFree<2>((char*)((Struct_1410a6150_e_2*)e)->unk30);
            hkArrFree<2>((char*)((Struct_1410a6150_e_2*)e)->unk20);
            hkArrFree<2>((char*)((Struct_1410a6150_e_2*)e)->unk10);
        }
        size = arr->count;
        Struct_1410a6150_e* e = (Struct_1410a6150_e*)&((Struct_1410a6150_arr_el_b*)(*(char**)arr))[(long long)size];
        for (long long k = chunkCount - size; k > 0; --k, (e = (Struct_1410a6150_e*)((Struct_1410a6150_e_2*)e)->unk60)) {
            if (e) {
                emptyArr((char*)((Struct_1410a6150_e_2*)e)->unk10);
                emptyArr((char*)((Struct_1410a6150_e_2*)e)->unk20);
                emptyArr((char*)((Struct_1410a6150_e_2*)e)->unk30);
                emptyArr((char*)&e->unk40);
                e->unk54 = 0xffffffffu;
                *(unsigned long long*)e = 0;
                *(unsigned long long*)&e->unk08 = 0;
                e->unk50 = 0;
            }
        }
        arr->count = chunkCount;
    }
    for (int i = 0; i < this->chunks.size; ++i) {
        long long off = (long long)i * 0x60;
        rd((char*)stream, (char*)this->chunks.data + off, 0x10);
        rd((char*)stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk50 + off, 4);
        rd((char*)stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk54 + off, 2);
        rd((char*)stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk56 + off, 2);
        ReadHkArrayInt16(stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk10 + off);
        ReadHkArrayInt16(stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk20 + off);
        ReadHkArrayInt16(stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk30 + off);
        ReadHkArrayInt16(stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk40 + off);
    }

    // ---- 0x50-byte elements at +0xe0 ----
    int convexPieceCount = 0;  // src: GUESS (medium) count of convexPieces
    rd((char*)stream, &convexPieceCount, 4);
    {
        Struct_1410a6150_arr* arr = (Struct_1410a6150_arr*)&this->convexPieces;
        reserveFor((char*)arr, convexPieceCount, 0x50);
        int size = arr->count;
        for (int i = size - convexPieceCount - 1; i >= 0; --i) {
            char* e = (char*)&((Struct_1410a6150_arr_el_c*)(*(char**)arr))[(long long)(convexPieceCount + i)];
            hkArrFree<2>((char*)&((Struct_1410a6150_e_2*)e)->unk30[0]);
            hkArrFree<1>((char*)&((Struct_1410a6150_e_2*)e)->unk20[0]);
            hkArrFree<2>((char*)&((Struct_1410a6150_e_2*)e)->unk10[0]);
        }
        size = arr->count;
        Struct_1410a6150_e* e = (Struct_1410a6150_e*)&((Struct_1410a6150_arr_el_c*)(*(char**)arr))[(long long)size];
        for (long long k = convexPieceCount - size; k > 0; --k, (e = (Struct_1410a6150_e*)&e->unk50)) {
            if (e) {
                emptyArr((char*)((Struct_1410a6150_e_2*)e)->unk10);
                emptyArr((char*)((Struct_1410a6150_e_2*)e)->unk20);
                emptyArr((char*)((Struct_1410a6150_e_2*)e)->unk30);
                e->unk40 = 0xffffffffu;
                *(unsigned long long*)e = 0;
                *(unsigned long long*)&e->unk08 = 0;
            }
        }
        arr->count = convexPieceCount;
    }
    for (int i = 0; i < this->convexPieces.size; ++i) {
        long long off = (long long)i * 0x50;
        rd((char*)stream, (char*)this->convexPieces.data + off, 0x10);
        rd((char*)stream, (char*)((Struct_1410a6150_data_5*)this->convexPieces.data)->unk40 + off, 2);
        rd((char*)stream, (char*)((Struct_1410a6150_data_5*)this->convexPieces.data)->unk42 + off, 2);
        ReadHkArrayInt16(stream, (char*)((Struct_1410a6150_data_5*)this->convexPieces.data)->unk10 + off);
        ReadCountedByteArray(stream, (char*)((Struct_1410a6150_data_5*)this->convexPieces.data)->unk20 + off);
        ReadHkArrayInt16(stream, (char*)((Struct_1410a6150_data_5*)this->convexPieces.data)->unk30 + off);
    }

    core1_tlsAllocTag = savedTag;
}

// sub_1410a7210  name: bhkCompressedMeshShapeData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_1410a7210: serializes object fields and arrays to the stream at a2 + 0x2A0.
void bhkCompressedMeshShapeData::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410a7210);
    WriteBytes((char*)stream, &this->bitsPerIndex, 4, 4);
    WriteBytes((char*)stream, &this->bitsPerWIndex, 4, 4);
    WriteBytes((char*)stream, &this->wIndexMask, 4, 4);
    WriteBytes((char*)stream, &this->indexMask, 4, 4);
    WriteBytes((char*)stream, &this->error, 4, 4);
    WriteBytes((char*)stream, &this->bounds, 0x10, 0x10);
    WriteBytes((char*)stream, ((Struct_1410a6150_this*)this)->boundsMax, 0x10, 0x10);
    WriteBytes((char*)stream, &this->weldingType, 1, 1);
    WriteBytes((char*)stream, &this->materialType, 1, 1);

    int count58 = this->materials.size;  // src: GUESS (low)
    WriteBytes((char*)stream, &count58, 4, 4);
    if (count58 > 0) {
        WriteBytes((char*)stream, this->materials.data, 4 * count58, 4);
    }

    WriteCountedShortArray(stream, (char*)&this->materials16);
    WriteLengthPrefixedBuffer(stream, (char*)&this->materials8);

    int count98 = this->meshMaterials.size;  // src: GUESS (low)
    WriteBytes((char*)stream, &count98, 4, 4);
    for (int i = 0; i < this->meshMaterials.size; ++i) {  // src: GUESS (low)
        intptr_t off = 8LL * i;  // src: GUESS (low)
        WriteBytes((char*)stream, (char*)((Struct_1410a6150_data*)this->meshMaterials.data)->unk04 + off, 4, 4);
        WriteBytes((char*)stream, (char*)this->meshMaterials.data + off, 4, 4);
    }

    int count88 = this->namedMaterials.size;  // src: GUESS (low)
    WriteBytes((char*)stream, &count88, 4, 4);
    for (int i = 0; i < this->namedMaterials.size; ++i) {  // src: GUESS (low)
        char* base = (char*)this->namedMaterials.data;  // src: GUESS (low)
        const char* s = (const char*)(*(uintptr_t*)(base + 0x10LL * i + 8) & ~1ULL);  // src: GUESS (low)
        stream->SaveCString(s);
        WriteBytes((char*)stream, ((Struct_1410a7210_data_el*)this->namedMaterials.data)[i].materialId, 4, 4);
    }

    int countA8 = this->transforms.size;  // src: GUESS (low)
    WriteBytes((char*)stream, &countA8, 4, 4);
    for (int j = 0; j < this->transforms.size; ++j) {  // src: GUESS (low)
        intptr_t off = 0x30LL * j;  // src: GUESS (low)
        WriteBytes((char*)stream, (char*)this->transforms.data + off, 0x10, 0x10);
        WriteBytes((char*)stream, (char*)((Struct_1410a7210_data*)this->transforms.data)->rotation + off, 0x10, 0x10);
    }

    SaveHkVector4Array(stream, &this->bigVertices);

    int countB8 = this->bigTriangles.size;  // src: GUESS (low)
    WriteBytes((char*)stream, &countB8, 4, 4);
    for (int k = 0; k < this->bigTriangles.size; ++k) {  // src: GUESS (low)
        intptr_t off = 0x10LL * k;  // src: GUESS (low)
        WriteBytes((char*)stream, (char*)this->bigTriangles.data + off, 2, 2);
        WriteBytes((char*)stream, (char*)((Struct_1410a6150_data_3*)this->bigTriangles.data)->unk02 + off, 2, 2);
        WriteBytes((char*)stream, (char*)((Struct_1410a6150_data_3*)this->bigTriangles.data)->unk04 + off, 2, 2);
        WriteBytes((char*)stream, (char*)((Struct_1410a6150_data_3*)this->bigTriangles.data)->unk08 + off, 4, 4);
        WriteBytes((char*)stream, (char*)((Struct_1410a6150_data_3*)this->bigTriangles.data)->weldingInfo + off, 2, 2);
    }

    int countD8 = this->chunks.size;  // src: GUESS (low)
    WriteBytes((char*)stream, &countD8, 4, 4);
    for (int m = 0; m < this->chunks.size; ++m) {  // src: GUESS (low)
        intptr_t off = 0x60LL * m;  // src: GUESS (low)
        WriteBytes((char*)stream, (char*)this->chunks.data + off, 0x10, 0x10);
        WriteBytes((char*)stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk50 + off, 4, 4);
        WriteBytes((char*)stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk54 + off, 2, 2);
        WriteBytes((char*)stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk56 + off, 2, 2);
        WriteCountedShortArray(stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk10 + off);
        WriteCountedShortArray(stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk20 + off);
        WriteCountedShortArray(stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk30 + off);
        WriteCountedShortArray(stream, (char*)((Struct_1410a6150_data_4*)this->chunks.data)->unk40 + off);
    }

    int countE8 = this->convexPieces.size;  // src: GUESS (low)
    WriteBytes((char*)stream, &countE8, 4, 4);
    for (int n = 0; n < this->convexPieces.size; ++n) {  // src: GUESS (low)
        intptr_t off = 0x50LL * n;  // src: GUESS (low)
        WriteBytes((char*)stream, (char*)this->convexPieces.data + off, 0x10, 0x10);
        WriteBytes((char*)stream, (char*)((Struct_1410a7210_data_2*)this->convexPieces.data)->unk40 + off, 2, 2);
        WriteBytes((char*)stream, (char*)((Struct_1410a7210_data_2*)this->convexPieces.data)->unk42 + off, 2, 2);
        WriteCountedShortArray(stream, (char*)((Struct_1410a7210_data_2*)this->convexPieces.data)->vertices + off);

        char* baseE0 = (char*)this->convexPieces.data;  // src: GUESS (low)
        int subCount = *(int*)(baseE0 + off + 0x28);  // src: GUESS (low)
        WriteBytes((char*)stream, &subCount, 4, 4);
        if (subCount > 0) {
            WriteBytes((char*)stream, *(const void**)(baseE0 + off + 0x20), subCount, 1);
        }

        WriteCountedShortArray(stream, (char*)((Struct_1410a7210_data_2*)this->convexPieces.data)->unk30 + off);
    }
}

// sub_1410a7c20  name: bhkCompressedMeshShapeData::bhkCompressedMeshShapeData  // src: GUESS (confidence: high) (ctor sets vtable, calls base ctor)
// Constructor: calls base ctor sub_140edcbc0, sets bhkCompressedMeshShapeData vtable, zeroes/initializes fields, returns this.
bhkCompressedMeshShapeData* bhkCompressedMeshShapeData::Construct() {
    SKD_FN(1410a7c20);
    bhkCompressedMeshShapeData* base = this;  // src: GUESS (medium) byte view for the hkArray field offsets
    NiObject_ctor(base);  // src: GUESS (low)
    (*(void**)this) = bhkCompressedMeshShapeData_vftable;
    // empty hkArray: null data, zero size, capacity 0x80000000 (flag: not owned)
    this->materials.data = nullptr;
    this->materials.size = 0;
    this->materials.capacityAndFlags = 0x80000000;
    this->materials16.data = nullptr;
    this->materials16.size = 0;
    this->materials16.capacityAndFlags = 0x80000000;
    this->materials8.data = nullptr;
    this->materials8.size = 0;
    this->materials8.capacityAndFlags = 0x80000000;
    this->namedMaterials.data = nullptr;
    this->namedMaterials.size = 0;
    this->namedMaterials.capacityAndFlags = 0x80000000;
    this->meshMaterials.data = nullptr;
    this->meshMaterials.size = 0;
    this->meshMaterials.capacityAndFlags = 0x80000000;
    this->transforms.data = nullptr;
    this->transforms.size = 0;
    this->transforms.capacityAndFlags = 0x80000000;
    this->bigTriangles.data = nullptr;
    this->bigTriangles.size = 0;
    this->bigTriangles.capacityAndFlags = 0x80000000;
    this->bigVertices.data = nullptr;
    this->bigVertices.size = 0;
    this->bigVertices.capacityAndFlags = 0x80000000;
    this->chunks.data = nullptr;
    this->chunks.size = 0;
    this->chunks.capacityAndFlags = 0x80000000;
    this->convexPieces.data = nullptr;
    this->convexPieces.size = 0;
    this->convexPieces.capacityAndFlags = 0x80000000;
    return base;  // src: GUESS (low)
}

// sub_1410a7d20  name: bhkCompressedMeshShapeData::~bhkCompressedMeshShapeData  // src: EXE (stores the vtables bhkCompressedMeshShapeData -> NiRefObject into its object in this order (RTTI))
// sub_1410a7d20: bhkCompressedMeshShapeData destructor body (a1 = this): clears and frees every hkArray member
// ({data, int size, int capacityAndFlags}) back to the hk heap allocator (singleton at 0x1420bce08, vtbl slot 4),
// destroying the per-element sub-arrays first, then resets the vptr to the NiRefObject base (vtbl_1417fffb8) and
// decrements the instance counter DAT_14331c620. Returns the final vptr (rax).
void* bhkCompressedMeshShapeData::ClearData() {
    SKD_FN(1410a7d20);
    (*(void**)this) = bhkCompressedMeshShapeData_vftable;

    // array of 0x50-byte elements at +0xe0
    {
        char* data = (char*)this->convexPieces.data;  // src: GUESS (medium) element array
        for (long long i = this->convexPieces.size - 1; i >= 0; --i) {  // src: GUESS (medium) loop index
            char* e = (char*)ARRAY_ELEMENT(Struct_bhkCompressedMeshShapeData_chunks_data_el_2, data, i);  // src: GUESS (medium) element pointer
            hkArrFree_1410a7d20<2>(e + 0x30);
            hkArrFree_1410a7d20<1>(e + 0x20);
            hkArrFree_1410a7d20<2>(e + 0x10);
        }
        hkArrFree_1410a7d20<0x50>((char*)&this->convexPieces);
    }
    // array of 0x60-byte elements at +0xd0
    {
        char* data = (char*)this->chunks.data;  // src: GUESS (medium) element array
        for (long long i = this->chunks.size - 1; i >= 0; --i) {  // src: GUESS (medium) loop index
            char* e = (char*)ARRAY_ELEMENT(Struct_1410a7d20_data_el, data, i);  // src: GUESS (medium) element pointer
            hkArrFree_1410a7d20<2>(e + 0x40);
            hkArrFree_1410a7d20<2>(e + 0x30);
            hkArrFree_1410a7d20<2>(e + 0x20);
            hkArrFree_1410a7d20<2>(e + 0x10);
        }
        hkArrFree_1410a7d20<0x60>((char*)&this->chunks);
    }
    hkArrFree_1410a7d20<0x10>((char*)&this->bigVertices);
    hkArrFree_1410a7d20<0x10>((char*)&this->bigTriangles);
    hkArrFree_1410a7d20<0x30>((char*)&this->transforms);
    hkArrFree_1410a7d20<8>((char*)&this->meshMaterials);
    // array of 0x10-byte elements at +0x80, each with a sub-object at +8
    {
        char* data = (char*)this->namedMaterials.data;  // src: GUESS (medium) element array
        for (int i = this->namedMaterials.size - 1; i >= 0; --i)  // src: GUESS (medium) loop index
            hkStringPtr_dtor((unsigned long long*)&((Struct_bhkCompressedMeshShapeData_chunks_data_el*)data)[(long long)i].unk08[0], 0, 0);
        hkArrFree_1410a7d20<0x10>((char*)&this->namedMaterials);
    }
    hkArrFree_1410a7d20<1>((char*)&this->materials8);
    hkArrFree_1410a7d20<2>((char*)&this->materials16);
    hkArrFree_1410a7d20<4>((char*)&this->materials);

    (*(void**)this) = vtbl_1417fffb8;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return vtbl_1417fffb8;
}

// sub_1410a8810  name: bhkCompressedMeshShapeData::CopyTo  // src: LE_MAP (?CopyTo@bhkCompressedMeshShapeData@@QAEXAAVhkpCompressedMeshShape@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 7.6)
// Fills in Havok's mesh shape from this data. The shape does not copy the arrays: it points into ours, so this object has to outlive it.
// Only the lists of chunks and convex pieces are its own, and the arrays inside those are shared again.
// locals: src: GUESS (confidence: high) (named from their use)
void bhkCompressedMeshShapeData::CopyTo(hkpCompressedMeshShape* shape /* src: GUESS (high) */) {
    SKD_FN(1410a8810);
    AllocTagScope tag(0x35);

    shape->bitsPerIndex = this->bitsPerIndex;
    shape->bitsPerWIndex = this->bitsPerWIndex;
    shape->wIndexMask = this->wIndexMask;
    shape->indexMask = this->indexMask;
    shape->error = this->error;
    shape->bounds = *(const hkAabb*)this->bounds;
    shape->weldingType = this->weldingType;
    shape->disableWelding = this->weldingType != 6;  // 6: no welding
    shape->materialType = this->materialType;

    ShareArray(shape->materials, this->materials);
    ShareArray(shape->materials16, this->materials16);
    ShareArray(shape->materials8, this->materials8);
    ShareArray(shape->namedMaterials, this->namedMaterials);
    ShareArray(shape->transforms, this->transforms);
    ShareArray(shape->bigVertices, this->bigVertices);
    ShareArray(shape->bigTriangles, this->bigTriangles);
    ShareElements(shape->chunks, this->chunks);
    ShareElements(shape->convexPieces, this->convexPieces);

    shape->meshMaterials = (hkpMeshMaterial*)this->meshMaterials.data;
    shape->numMaterials = (unsigned short)this->meshMaterials.size;
    shape->materialStriding = 8;  // bytes per material
}

// sub_1410abf90  name: bhkCompressedMeshShapeData::~bhkCompressedMeshShapeData  // src: COMMONLIB (vtable slot 0x0: ~bhkCompressedMeshShapeData() override)
// sub_1410abf90: calls sub_1410a7d20, then dispatches on flag bits 0/2 (once-init + sub_140cde6a0 or sub_141177a80); returns a1.
// body: MUDCRAB (unmapped/support/Obj10abf90.cpp)
bhkCompressedMeshShapeData* bhkCompressedMeshShapeData::Destruct_1410abf90(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410abf90);
    // releases the owned mesh arrays
    bhkCompressedMeshShapeData_dtor_a7d20(this);
    if (flags & 1) {
        if (!(flags & 4)) {
            if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(this, true);
        } else {
            crt_global_delete(this, 0x100);
        }
    }
    return this;
}

// sub_1410a7b80  name: bhkCompressedMeshShapeData::Create  // src: GUESS (confidence: medium) (allocates 0x100 aligned block under tag 0x35, then passes it to the bhkCompressedMeshShapeData const)
// static
bhkCompressedMeshShapeData* bhkCompressedMeshShapeData::Create() {
    SKD_FN(1410a7b80);
    TagScope tagScope(0x35);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkCompressedMeshShapeData* allocation = (bhkCompressedMeshShapeData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0x10, true);  // src: GUESS (high)
    if (allocation)
        allocation = allocation->Construct();  // src: GUESS (low)
    return allocation;  // src: GUESS (low)
}

// sub_1410aa2a0  name: bhkCompressedMeshShapeData::Create  // src: GUESS (confidence: medium) (allocates 0x100 bytes via MemoryManager, then runs the bhkCompressedMeshShapeData constructor on suc)
// Sets TLS tag 0x35 around a lazy-init MM allocation (0x100 bytes, align 0x10); post-processes non-null result via sub_1410a7c20.
// static
bhkCompressedMeshShapeData* bhkCompressedMeshShapeData::Create_1410aa2a0() {
    SKD_FN(1410aa2a0);
    TagScope_1410aa2a0 tag(&core1_tlsAllocTag, 0x35);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // Allocation is post-processed only when it succeeds; the tag scope restores on every return.
    bhkCompressedMeshShapeData* block = (bhkCompressedMeshShapeData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0x10, true);  // src: GUESS (medium)
    if (block)
        block = block->Construct();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}

// sub_1410ab5f0  name: bhkCompressedMeshShapeData::~bhkCompressedMeshShapeData  // src: GUESS (confidence: medium) (frees six hkArray-style buffers, resets capacity to 0x80000000, then tears down two sub-objects, lik)
// Releases six growable arrays in object at self, then tears down the sub-object at self+0xD8 and self+0x18.
__int64 bhkCompressedMeshShapeData::Destruct_1410ab5f0() {
    SKD_FN(1410ab5f0);
    Struct_1410ab5f0_base* base /* src: GUESS (medium) -- byte view for raw field offsets */ = (Struct_1410ab5f0_base*)this;
    hkArrayPair_Free(&base->unkD8);  // hkArrayPair::Free on the sub-object at +0xD8
    base->unkC8 = 0;
    FreeArr((char*)base, 0xC0, 0xCC, 4);
    base->unkB8 = 0;
    FreeArr((char*)base, 0xB0, 0xBC, 0x24);
    base->unkA8 = 0;
    FreeArr((char*)base, 0xA0, 0xAC, 0x14);
    base->materials = 0;
    FreeArr((char*)base, 0x48, 0x54, 0x10);
    base->unk40 = 0;
    FreeArr((char*)base, 0x38, 0x44, 0x50);
    return hkArrayPair_Free(&base->wIndexMask);
}
