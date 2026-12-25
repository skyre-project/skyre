// name: AStarQueue<BSNavmeshInfo const*,BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount>>::AStarQueue<BSNavmeshInfo const*,BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount>>  // src: FO4_PDB (order: AStarQueue<BSNavmeshInfo const * __ptr64,BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount> >::AStarQueue<BSNavmeshInfo const * __ptr64,BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount> >; same size, bytes alike, no other candidate close; FO4 size 41, here 41)
#include <string.h>
// sub_1411c9150: init object -> dword 0xBF800000 at +0, memset(+8, 0, 0xA0), return self
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" unsigned int* sub_1411c9150(unsigned int* self /* src: GUESS (high) */) {
    // 0xBF800000 is the bit pattern of float -1.0f; it marks the object at offset 0.
    *self = 0xBF800000u;
    // Clear the 0xA0-byte body that starts at +8 (self + 2 dwords).
    crt_memset(self + 2, 0, 0xA0u);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
