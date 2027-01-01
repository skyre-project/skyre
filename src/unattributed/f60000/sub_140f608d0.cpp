// name: DeleteElementArray  // src: GUESS (confidence: medium) (array cookie at elements-8 gives count; flag bit 2 runs element dtor, bit 1 frees memory)
// Vector deleting destructor (array cookie at a1-8, 0x58-byte elements), flags in a2.
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void dtor_140f608c0(void*);

extern "C" void* sub_140f608d0(void* elements /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    if ((flags & 2) != 0) {
        // Element count lives in the 8-byte cookie just before the first element.
        CRT_EHVectorDestructorIterator(elements, 0x58, *(unsigned long long*)((char*)elements - 8), dtor_140f608c0);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized((char*)elements - 8, 0x58ULL * *(unsigned long long*)((char*)elements - 8) + 8);
        return (char*)elements - 8;
    }
    if ((flags & 1) != 0)
        operator_delete_sized(elements, 0x58);
    return elements;  // src: GUESS (low)
}
