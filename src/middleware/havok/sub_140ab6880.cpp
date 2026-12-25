// name: hkArrayStreamWriter::seek  // src: LE_MAP (vtable slot 0x7 of hkArrayStreamWriter, vtbl_1419bf118; matching code,  0xfdc860, matched by vtable)
// sub_140ab6880: moves the write position of an array stream writer to an offset from the start, the current position or the end.
// The array is grown (and zero-filled up to the new position) when the position goes past its end. Returns 1 for a negative position, else 0.
#include "types/hkArrayStreamWriter.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {

// Struct_140ab6880_array: the growable byte array the stream writes into; src: SHAPE (hkArray-like, class not known)
struct Struct_140ab6880_array {
    void* data;                         // 00  // src: GUESS (confidence: high) (first byte of the storage)
    int size;                           // 08  // src: GUESS (confidence: high) (number of bytes in use)
    unsigned int capacityAndFlags;      // 0C  // src: GUESS (confidence: high) (capacity in the low 30 bits, flags above)
};
static_assert(sizeof(Struct_140ab6880_array) == 0x10, "Struct_140ab6880_array layout");

// SeekWhence values; src: GUESS (confidence: high) (the origin codes the seek switches on)
enum SeekWhence {
    kSeekSet = 0,  // src: GUESS (confidence: high) (offset is from the start)
    kSeekCur = 1,  // src: GUESS (confidence: high) (offset is from the current position)
    kSeekEnd = 2,  // src: GUESS (confidence: high) (offset is back from the end)
};

// hkResult values the function returns; src: GUESS (confidence: high) (Havok HK_SUCCESS / HK_FAILURE)
enum HkResult {
    kHkSuccess = 0,  // src: GUESS (confidence: high)
    kHkFailure = 1,  // src: GUESS (confidence: high)
};

}  // namespace

// The allocator object the array reserve is given by address; src: GUESS (confidence: medium) (hkMemoryAllocator instance passed by reference)
extern "C" unsigned char DAT_1420bce08;

// hkArrayUtil::_reserve: makes room for count elements of elementSize bytes in the array; src: LE_MAP (?_reserve@hkArrayUtil@@SAXAAVhkMemoryAllocator@@PAXHH@Z)
extern "C" void hkArrayUtil_reserve(void* allocator, void* array, int count, int elementSize);  // 140aa36f0

extern "C" int sub_140ab6880(hkArrayStreamWriter* self /* src: GUESS (high) */,
                             int offset /* src: GUESS (high) */,
                             int whence /* src: GUESS (high) */) {
    Struct_140ab6880_array* array = (Struct_140ab6880_array*)self->arr;

    // Work out the target position from the origin; an unknown origin leaves the position where it is.
    int target = self->offset;
    switch (whence) {
    case kSeekSet:
        target = offset;
        break;
    case kSeekCur:
        target = self->offset + offset;
        break;
    case kSeekEnd:
        target = array->size - offset;
        break;
    default:
        break;
    }

    if (target < 0)
        return kHkFailure;

    if (target > array->size) {
        // Past the end: make room for one byte more than the target, then zero the new bytes.
        const int needed = target + 1;
        const int capacity = array->capacityAndFlags & 0x3FFFFFFF;
        if (capacity < needed) {
            int count = needed;
            const int doubled = 2 * capacity;
            if (needed < doubled)
                count = doubled;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, array, count, 1);
        }
        const int oldSize = array->size;
        if (needed - oldSize > 0)
            __stosb((unsigned char*)array->data + oldSize, 0, needed - oldSize);
        array->size = needed;
        array->size = target;
    }

    self->offset = target;
    return kHkSuccess;
}
