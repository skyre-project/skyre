// hkbHandIkModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbHandIkModifier.h
#include "types/hkbHandIkModifier.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
}
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src, __int64 aw3);
extern "C" void hkStringPtr_dtor(unsigned long long* self, unsigned long long a2, int a3);
extern "C" unsigned long long* hkStringPtr_assign_a7820(unsigned long long* self, unsigned long long* p, int a3);
extern "C" void* hkbNode_ctor(void** self, char* src);
extern "C" char vtbl_1419de6c8[];
extern "C" char vtbl_1419e0cb0[];
extern "C" void** DAT_1420bce08;
namespace {
struct HandMember {
    unsigned long long val;
    __forceinline HandMember(const HandMember& o) {
        hkStringPtr_ctor_a7740(&val, const_cast<unsigned long long*>(&o.val), 0);
    }
    __forceinline ~HandMember() {
        hkStringPtr_dtor(&val, 0, 0);
    }
    __forceinline HandMember& operator=(const HandMember& o) {
        hkStringPtr_assign_a7820(&val, const_cast<unsigned long long*>(&o.val), 0);
        return *this;
    }
};

struct __declspec(align(16)) Hand {
    __m128 v0;
    __m128 v1;
    __m128 v2;
    __m128 v3;
    uint32_t d40;
    uint32_t d44;
    uint16_t w48;
    uint16_t w4a;
    uint16_t w4c;
    uint16_t w4e;
    uint16_t w50;
    uint8_t b52;
    uint8_t b53;
    uint32_t pad54;
    HandMember m58;
};
}

// sub_140b11300  name: hkbHandIkModifier::hkbHandIkModifier  // src: LE_MAP (??0hkbHandIkModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbHandIkModifier,hkbModifier)
// sub_140b11300: hkbHandIkModifier copy constructor
hkbHandIkModifier* hkbHandIkModifier::Construct_140b11300(hkbHandIkModifier* src) {
    SKD_FN(140b11300);
    hkbNode_ctor((void**)this, (char*)src);
    *(void**)this = vtbl_1419de6c8;
    *(uint8_t*)&this->enable = src->enable;
    *(void**)this = vtbl_1419e0cb0;

    ArrData* dstArr = (ArrData*)&this->hands;
    dstArr->data = nullptr;
    dstArr->size = 0;
    dstArr->capAndFlags = 0x80000000;

    ArrData* dstArr2 = (ArrData*)&this->internalHandData;
    dstArr2->data = nullptr;
    dstArr2->size = 0;
    dstArr2->capAndFlags = 0x80000000;

    _ReadWriteBarrier();

    ArrData* srcArr = (ArrData*)&src->hands;
    int srcSize = srcArr->size;
    int oldSize = dstArr->size;
    int copyCount = srcSize;
    if (srcSize > oldSize) {
        copyCount = oldSize;
    }

    int cap = dstArr->capAndFlags & 0x3FFFFFFF;
    if (cap < srcSize) {
        int newCap = cap * 2;
        int req = srcSize;
        if (srcSize < newCap) {
            req = newCap;
        }
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, dstArr, req, 0x60);
    }

    Hand* baseAfter = (Hand*)dstArr->data + srcSize;
    int remDestroy = oldSize - srcSize - 1;
    if (remDestroy >= 0) {
        Hand* p = baseAfter + remDestroy;
        do {
            p->~Hand();
            --p;
            --remDestroy;
        } while (remDestroy >= 0);
    }

    Hand* srcData = (Hand*)srcArr->data;
    Hand* dstData = (Hand*)dstArr->data;
    for (int i = 0; i < copyCount; ++i) {
        dstData[i] = srcData[i];
    }

    int constructCount = srcSize - copyCount;
    Hand* srcTail = (Hand*)srcArr->data + copyCount;
    Hand* dstTail = (Hand*)dstArr->data + copyCount;
    for (int i = 0; i < constructCount; ++i) {
        new (&dstTail[i]) Hand(srcTail[i]);
    }

    dstArr->size = srcSize;
    return this;
}
