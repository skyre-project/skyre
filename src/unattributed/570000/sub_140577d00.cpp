// Vector deleting destructor thunk: frees array (flags&2) or single object, then optional sized delete (flags&1).
// name: sub_140577d00 vector deleting destructor (0x28-byte elements)  // src: GUESS (confidence: medium) (0x28 stride, count prefix at -8)
#include "types/BSScaleformExternalTexture.h"
#include <stddef.h>

extern "C" void BSScaleformExternalTexture_ReleaseRefs_Thunk(void* p);  // 1405763d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_140577d00(BSScaleformExternalTexture* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) noexcept {
    if ((flags & 2) != 0) {
        // Array form: element count is stored 8 bytes before the first element.
        CRT_EHVectorDestructorIterator(self, 0x28, *(unsigned long long*)((char*)self - 8), BSScaleformExternalTexture_ReleaseRefs_Thunk);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized((char*)self - 8, 0x28ULL * *(unsigned long long*)((char*)self - 8) + 8);
        return (char*)self - 8;
    } else {
        self->ReleaseRefs();  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x28);
        return self;  // src: GUESS (low)
    }
}
