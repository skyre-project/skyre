// name: hkpCompressedMeshShape::Chunk::Chunk  // src: HAVOK_SDK (similar code, object vote 0.885; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpCompressedMeshShape::Chunk::Chunk(hkpCompressedMeshShape::Chunk const &))
// sub_1410eb220: copy-constructs a structure containing a 128-bit vector, four hkArray<uint16_t> buffers, and trailing fields.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1420bce08;

namespace {

struct HkArrayU16 {
    uint16_t* data;
    int32_t size;
    int32_t capacityAndFlags;

    __forceinline HkArrayU16() : data(nullptr), size(0), capacityAndFlags(0x80000000) {}

    __forceinline void copyFrom(const HkArrayU16& other) {
        int32_t cap = capacityAndFlags & 0x3FFFFFFF;
        if (cap < other.size) {
            if (capacityAndFlags >= 0) {
                (*(void(__fastcall**)(void*, void*, uint32_t))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                    &hkContainerHeapAllocator_s_alloc, data, 2 * cap);
            }
            int32_t reqBytes = 2 * other.size;
            data = (uint16_t*)(*(void*(__fastcall**)(void*, int32_t*))((char*)hkContainerHeapAllocator_s_alloc + 0x18))(
                &hkContainerHeapAllocator_s_alloc, &reqBytes);
            capacityAndFlags = reqBytes / 2;
        }
        int64_t count = other.size;
        uint16_t* dst = data;
        size = count;
        uint16_t* src = other.data;
        if ((int32_t)count > 0) {
            intptr_t diff = (char*)src - (char*)dst;
            do {
                *dst = *(uint16_t*)((char*)dst + diff);
                ++dst;
                --count;
            } while (count);
        }
    }
};

struct TargetObj {
    __m128 vec;
    HkArrayU16 arr0;
    HkArrayU16 arr1;
    HkArrayU16 arr2;
    HkArrayU16 arr3;
    uint32_t f50;
    uint16_t f54;
    uint16_t f56;
};

}  // namespace

extern "C" TargetObj* sub_1410eb220(TargetObj* copyDst /* src: GUESS (high) */, const TargetObj* copySrc /* src: GUESS (high) */) {
    copyDst->arr0.capacityAndFlags = 0x80000000;
    copyDst->arr0.data = nullptr;
    copyDst->arr0.size = 0;

    copyDst->arr1.data = nullptr;
    copyDst->arr1.size = 0;
    copyDst->arr1.capacityAndFlags = 0x80000000;

    copyDst->arr2.data = nullptr;
    copyDst->arr2.size = 0;
    copyDst->arr2.capacityAndFlags = 0x80000000;

    copyDst->arr3.data = nullptr;
    copyDst->arr3.size = 0;
    copyDst->arr3.capacityAndFlags = 0x80000000;

    _ReadWriteBarrier();

    copyDst->vec = copySrc->vec;

    copyDst->arr0.copyFrom(copySrc->arr0);
    copyDst->arr1.copyFrom(copySrc->arr1);
    copyDst->arr2.copyFrom(copySrc->arr2);
    copyDst->arr3.copyFrom(copySrc->arr3);

    copyDst->f50 = copySrc->f50;
    copyDst->f54 = copySrc->f54;
    copyDst->f56 = copySrc->f56;

    return copyDst;
}
