// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes {data,size,cap} array; destroys tail elements on shrink, reallocates with 1.25x headroom on )
#include "skd_ints.h"
// sub_140e5fe30: resize array {data,size,cap}; destroy tail elements on shrink, reallocate via sub_140deb300 on grow/shrink threshold

// Opaque_140e5fe30_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5fe30_val;

namespace {
// Struct_140e5fe30_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5fe30_array {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long size;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5fe30_array) == 0x18, "Struct_140e5fe30_array layout");
}
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GArrayDataBase_Reserve_8_eb300(void* self, void* val, unsigned long long n);  // 140deb300

extern "C" void sub_140e5fe30(Struct_140e5fe30_array* array /* src: GUESS (medium) */, Opaque_140e5fe30_val* val /* src: GUESS (low) */, unsigned long long newSize /* src: GUESS (medium) */) {
    Struct_140e5fe30_array* self = array;  // src: GUESS (medium) object base, fields at +0x8 size and +0x10 capacity
    unsigned long long size = self->size;  // src: GUESS (medium) current element count
    if (newSize < size) {
        void** elem = (void**)(self->entries) + (size - 1);  // src: GUESS (medium) last element of the data buffer
        u64 remaining = size - newSize;  // src: GUESS (medium) elements to destroy
        if (size != newSize) {
            do {
                if (*elem)
                    RefCountImpl_Release(*elem);
                elem--;
                remaining--;
            } while (remaining);
        }
        // shrink well below capacity: reallocate to a smaller buffer
        if (newSize < (self->capacity) >> 1) {
            GArrayDataBase_Reserve_8_eb300(array, val, newSize);
        }
    } else if (newSize >= self->capacity) {
        // grow past capacity: reallocate with headroom (newSize * 1.25)
        GArrayDataBase_Reserve_8_eb300(array, val, newSize + (newSize >> 2));
    }
    self->size = newSize;
}
