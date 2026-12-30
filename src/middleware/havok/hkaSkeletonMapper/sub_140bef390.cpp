// name: hkaSkeletonMapperData::operator=  // src: GUESS (confidence: medium) (called from hkaSkeletonMapper sub_140beca00; layout = 2 hkRefPtr + hkArray<0x40> + hkArray<0x70> + hkArray<hkInt16> + hkQsTransform + bool + int)
// sub_140bef390 -- copy assignment of a Havok struct: two hkRefPtr<hkReferencedObject> (+0x00 / +0x08: addReference
// the new one (sub_140aa26b0) before removeReference of the old one (sub_140aa2770)), two hkArrays of POD records
// (+0x10: 0x40-byte {u16, u16, 3 x vec4 at +0x10}; +0x20: 0x70-byte {4 x u16, 6 x vec4 at +0x10}) copied with
// hkArrayUtil::_reserve (sub_140aa36f0, growth max(n, 2 * capacity)) + assignment of the overlap + placement copy of
// the rest, an hkArray<u16> (+0x30) reallocated through the container allocator (blockFree vfunc +0x20 unless
// DONT_DEALLOCATE, bufAlloc vfunc +0x18) when too small, then 3 vec4 (+0x40..+0x6f), a byte (+0x70), a dword (+0x74).
// Written from the retail asm (0x140bef390..0x140bef6fc; draft decomp/drafts/fk08 checked block by block).
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140bef390_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bef390_DAT_1420bce08 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bef390_DAT_1420bce08) == 0x28, "Struct_140bef390_DAT_1420bce08 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct alignas(16) Elem40 {
    uint16_t a;
    uint16_t b;
    __m128 v0;
    __m128 v1;
    __m128 v2;

    __forceinline Elem40(const Elem40& o) : a(o.a), b(o.b), v0(o.v0), v1(o.v1), v2(o.v2) {}
    __forceinline Elem40& operator=(const Elem40& o) {
        a = o.a;
        b = o.b;
        v0 = o.v0;
        v1 = o.v1;
        v2 = o.v2;
        return *this;
    }
};

struct alignas(16) Elem70 {
    uint16_t a;
    uint16_t b;
    uint16_t c;
    uint16_t d;
    __m128 v0;
    __m128 v1;
    __m128 v2;
    __m128 v3;
    __m128 v4;
    __m128 v5;

    __forceinline Elem70(const Elem70& o)
        : a(o.a), b(o.b), c(o.c), d(o.d), v0(o.v0), v1(o.v1), v2(o.v2), v3(o.v3), v4(o.v4), v5(o.v5) {}
    __forceinline Elem70& operator=(const Elem70& o) {
        a = o.a;
        b = o.b;
        c = o.c;
        d = o.d;
        v0 = o.v0;
        v1 = o.v1;
        v2 = o.v2;
        v3 = o.v3;
        v4 = o.v4;
        v5 = o.v5;
        return *this;
    }
};
static_assert(sizeof(Elem40) == 0x40, "0x40-byte record");
static_assert(sizeof(Elem70) == 0x70, "0x70-byte record");

struct alignas(16) MapperData {
    void* p0;                           // +0x00 hkRefPtr
    void* p8;                           // +0x08 hkRefPtr
    ArrData arr1;                       // +0x10 hkArray<Elem40>
    ArrData arr2;                       // +0x20 hkArray<Elem70>
    ArrData arr3;                       // +0x30 hkArray<u16>
    __m128 v40;                         // +0x40
    __m128 v50;                         // +0x50
    __m128 v60;                         // +0x60
    uint8_t b70;                        // +0x70
    uint32_t d74;                       // +0x74
};
static_assert(offsetof(MapperData, arr3) == 0x30 && offsetof(MapperData, v40) == 0x40 &&
                  offsetof(MapperData, b70) == 0x70 && offsetof(MapperData, d74) == 0x74,
              "retail offsets");
}  // namespace

extern "C" void hkReferencedObject_AddReference(void* obj);  // 140aa26b0: hkReferencedObject::addReference
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770: hkReferencedObject::removeReference
extern "C" void hkArrayUtil_reserve(void* alloc, ArrData* arr, int count, int elemSize);  // 140aa36f0: hkArrayUtil::_reserve

extern "C" void** DAT_1420bce08;  // container heap allocator object (its vptr)

extern "C" MapperData* sub_140bef390(MapperData* dest /* src: GUESS (high) */, const MapperData* source /* src: GUESS (high) */) {
    if (source->p0)
        hkReferencedObject_AddReference(source->p0);
    if (dest->p0)
        hkReferencedObject_RemoveReference(dest->p0);
    dest->p0 = source->p0;

    if (source->p8)
        hkReferencedObject_AddReference(source->p8);
    if (dest->p8)
        hkReferencedObject_RemoveReference(dest->p8);
    dest->p8 = source->p8;

    {
        int newSize = source->arr1.size;
        int overlap = newSize;
        if (newSize > dest->arr1.size)
            overlap = dest->arr1.size;
        int cap = dest->arr1.capacityAndFlags & 0x3FFFFFFF;
        if (cap < newSize) {
            int req = cap * 2;
            int count = newSize;
            if (newSize < req)
                count = req;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &dest->arr1, count, 0x40);
        }
        const Elem40* src = (const Elem40*)source->arr1.data;
        Elem40* dst = (Elem40*)dest->arr1.data;
        for (int i = 0; i < overlap; ++i)
            dst[i] = src[i];
        const Elem40* srcRem = src + overlap;
        Elem40* dstRem = dst + overlap;
        int rem = newSize - overlap;
        for (int i = 0; i < rem; ++i)
            new (&dstRem[i]) Elem40(srcRem[i]);
        dest->arr1.size = newSize;
    }

    {
        int newSize = source->arr2.size;
        int overlap = newSize;
        if (newSize > dest->arr2.size)
            overlap = dest->arr2.size;
        int cap = dest->arr2.capacityAndFlags & 0x3FFFFFFF;
        if (cap < newSize) {
            int req = cap * 2;
            int count = newSize;
            if (newSize < req)
                count = req;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &dest->arr2, count, 0x70);
        }
        const Elem70* src = (const Elem70*)source->arr2.data;
        Elem70* dst = (Elem70*)dest->arr2.data;
        for (int i = 0; i < overlap; ++i)
            dst[i] = src[i];
        const Elem70* srcRem = src + overlap;
        Elem70* dstRem = dst + overlap;
        int rem = newSize - overlap;
        for (int i = 0; i < rem; ++i)
            new (&dstRem[i]) Elem70(srcRem[i]);
        dest->arr2.size = newSize;
    }

    {
        int capFlags = dest->arr3.capacityAndFlags;
        int cap = capFlags & 0x3FFFFFFF;
        if (cap < source->arr3.size) {
            if (capFlags >= 0)  // not DONT_DEALLOCATE: blockFree(data, cap * 2)
                (*(void (**)(void*, void*, int))((Struct_140bef390_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(&hkContainerHeapAllocator_s_alloc, dest->arr3.data, cap * 2);
            int bytes = source->arr3.size * 2;  // bufAlloc(&bytes): may round the size up
            dest->arr3.data = (*(void* (**)(void*, int*))((Struct_140bef390_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk18)(&hkContainerHeapAllocator_s_alloc, &bytes);
            dest->arr3.capacityAndFlags = bytes / 2;
        }
        int count = source->arr3.size;
        uint16_t* dst = (uint16_t*)dest->arr3.data;
        dest->arr3.size = count;
        const uint16_t* src = (const uint16_t*)source->arr3.data;
        for (int i = 0; i < count; ++i)
            dst[i] = src[i];
    }

    dest->v40 = source->v40;
    dest->v50 = source->v50;
    dest->v60 = source->v60;
    dest->b70 = source->b70;
    dest->d74 = source->d74;
    return dest;
}
