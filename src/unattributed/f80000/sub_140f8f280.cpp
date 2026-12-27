// name: ArrayDeletingDestructor  // src: GUESS (confidence: medium) (count cookie at a1-8, element dtor sub_140f8f270 with 0x40 stride, flags bit0 frees the block)
// sub_140f8f280: vector deleting destructor (count cookie at a1-8, flags bit1=destroy elems, bit0=free)
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_8f270(void* p);  // 140f8f270

extern "C" void* sub_140f8f280(void* elements /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (high) */) {
    try {
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(elements, 0x40, *(unsigned long long*)((char*)elements - 8), EmptyFunction_8f270);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(
                    (char*)elements - 8, (*(unsigned long long*)((char*)elements - 8) << 6) + 8);
            return (char*)elements - 8;
        } else {
            if ((flags & 1) != 0)
                ((void (*)(void*, unsigned long long))operator_delete_sized)(elements, 0x40);
            return elements;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
