// name: hkpCompressedMeshShapeData::~hkpCompressedMeshShapeData  // src: GUESS (confidence: medium) (Destroys nine hkArray members and resets vtables; the caller is the compressed mesh shape destructor)
// sub_1410ab140: Havok shape/mesh destructor destroying 9 hkArray members (+0x48..+0x108) and resetting hkBaseObject/hkpShapeContainer vtables
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void hkStringPtr_dtor(void* self, unsigned int a2, long long a3);  // 140aa77d0
extern "C" void* DAT_1420bce08;
extern "C" char vtbl_1419e6b78[];
extern "C" char vtbl_141820b98[];

namespace {

__forceinline void hkDealloc(void* ptr, unsigned int byteSize) noexcept {
    void*** alloc = (void***)&hkContainerHeapAllocator_s_alloc;
    ((hkMemoryAllocator*)alloc)->bufFree(ptr, byteSize);
}

template <unsigned Stride>
struct HkArr {
    void* data;
    int size;
    int capAndFlags;

    __forceinline ~HkArr() noexcept {
        size = 0;
        int c = capAndFlags;
        if (c >= 0) {
            hkDealloc(data, (unsigned int)(c & 0x3FFFFFFF) * Stride);
        }
        data = nullptr;
        capAndFlags = (int)0x80000000;
    }
};

struct Elem108 {
    unsigned long long f0;
    unsigned long long f8;
    __forceinline ~Elem108() noexcept {
        hkStringPtr_dtor(&f8, 0, 0);
    }
};

struct HkArr108 {
    Elem108* data;
    int size;
    int capAndFlags;

    __forceinline ~HkArr108() noexcept {
        int idx = size - 1;
        Elem108* base = data;
        if (idx >= 0) {
            unsigned long long* p = &base[idx].f8;
            do {
                hkStringPtr_dtor(p, 0, 0);
                p -= 2;
                --idx;
            } while (idx >= 0);
        }
        size = 0;
        int c = capAndFlags;
        if (c >= 0) {
            hkDealloc(data, (unsigned int)(c & 0x3FFFFFFF) << 4);
        }
        data = nullptr;
        capAndFlags = 0x80000000;
    }
};

struct ElemB8 {
    char pad0[0x10];
    HkArr<2> a10;
    HkArr<1> a20;
    HkArr<2> a30;
    char pad40[0x10];
};

struct HkArrB8 {
    ElemB8* data;
    int size;
    int capAndFlags;

    __forceinline ~HkArrB8() noexcept {
        int64_t idx = size - 1;
        ElemB8* base = data;
        if (idx >= 0) {
            ElemB8* p = base + idx;
            do {
                p->~ElemB8();
                --p;
                --idx;
            } while (idx >= 0);
        }
        size = 0;
        int c = capAndFlags;
        if (c >= 0) {
            hkDealloc(data, (unsigned int)(c & 0x3FFFFFFF) * 0x50u);
        }
        data = nullptr;
        capAndFlags = 0x80000000;
    }
};

struct ElemA8 {
    char pad0[0x10];
    HkArr<2> a10;
    HkArr<2> a20;
    HkArr<2> a30;
    HkArr<2> a40;
    char pad50[0x10];
};

struct HkArrA8 {
    ElemA8* data;
    int size;
    int capAndFlags;

    __forceinline ~HkArrA8() noexcept {
        int64_t idx = size - 1;
        ElemA8* base = data;
        if (idx >= 0) {
            ElemA8* p = base + idx;
            do {
                p->~ElemA8();
                --p;
                --idx;
            } while (idx >= 0);
        }
        size = 0;
        int c = capAndFlags;
        if (c >= 0) {
            hkDealloc(data, (unsigned int)(c & 0x3FFFFFFF) * 0x60u);
        }
        data = nullptr;
        capAndFlags = 0x80000000;
    }
};

struct BaseObj {
    void* vftable0;
    char pad08[0x18];
    void* vftable20;
    char pad28[0x20];

    __forceinline ~BaseObj() noexcept {
        vftable20 = vtbl_1419e6b78;
        vftable0 = vtbl_141820b98;
    }
};

struct ShapeObj : BaseObj {
    HkArr<4> arr48;
    HkArr<2> arr58;
    HkArr<1> arr68;
    HkArr<0x30> arr78;
    HkArr<0x10> arr88;
    HkArr<0x10> arr98;
    HkArrA8 arrA8;
    HkArrB8 arrB8;
    char padC8[0x40];
    HkArr108 arr108;

    __forceinline ~ShapeObj() noexcept {}
};

}  // namespace

extern "C" void sub_1410ab140(ShapeObj* self) {
    self->ShapeObj::~ShapeObj();
}
