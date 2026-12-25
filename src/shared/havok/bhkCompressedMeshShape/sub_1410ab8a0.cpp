// name: hkpCompressedMeshShape::Chunk::operator=  // src: GUESS (confidence: medium) (copies the offset, the four arrays of 16-bit values and the numbers behind them)
// Copy assignment operator for a structure containing 4 hkArray<uint16_t> members and trailing fields
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1420bce08;

namespace {
struct HkArrayU16 {
    uint16_t* data;
    int32_t size;
    int32_t capacityAndFlags;  // low 30 bits: capacity; high bit set means storage is not owned

    __forceinline HkArrayU16& operator=(const HkArrayU16& other) {
        int32_t cap = capacityAndFlags & 0x3FFFFFFF;
        if (cap < other.size) {
            if (capacityAndFlags >= 0) {
                // free old buffer via allocator vtable slot 0x20
                ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(data, cap * 2);
            }
            int32_t reqBytes = other.size * 2;
            // allocate new buffer via allocator vtable slot 0x18
            data = (uint16_t*)(*(void* (**)(void*, int32_t*))((char*)hkContainerHeapAllocator_s_alloc + 0x18))(
                &hkContainerHeapAllocator_s_alloc, &reqBytes);
            capacityAndFlags = reqBytes / 2;
        }
        size = other.size;
        for (int32_t i = 0; i < size; ++i) {
            data[i] = other.data[i];
        }
        return *this;
    }
};

struct TargetStruct {
    __m128i field_00;
    HkArrayU16 arr1;
    HkArrayU16 arr2;
    HkArrayU16 arr3;
    HkArrayU16 arr4;
    int32_t field_50;
    uint16_t field_54;
    uint16_t field_56;
};
}  // namespace

extern "C" TargetStruct* sub_1410ab8a0(TargetStruct* dest /* src: GUESS (medium) */, const TargetStruct* src /* src: GUESS (medium) */) {
    _mm_storeu_si128(&dest->field_00, _mm_loadu_si128(&src->field_00));
    dest->arr1 = src->arr1;
    dest->arr2 = src->arr2;
    dest->arr3 = src->arr3;
    dest->arr4 = src->arr4;
    dest->field_50 = src->field_50;
    dest->field_54 = src->field_54;
    dest->field_56 = src->field_56;
    return dest;  // src: GUESS (low)
}
