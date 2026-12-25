// name: ArrayDeletingDtor  // src: GUESS (confidence: medium) (flags bit 2 destroys elements using count cookie at data-8, bit 1 frees the block; vector deleting d)
// Vector deleting dtor for a 0x14-byte element array with cookie count at a1-8 (sub_140f91a90).
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_91a80(void* p);  // 140f91a80

// flags bit 1: destroy array elements; bit 0: free the allocation
extern "C" void* sub_140f91a90(void* arrayData /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    try {
        if ((flags & 2) != 0) {
            // element count is stored as a cookie 8 bytes before the data
            CRT_EHVectorDestructorIterator(arrayData, 0x14, *(unsigned long long*)((char*)arrayData - 8), EmptyFunction_91a80);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized((char*)arrayData - 8, 0x14ULL * *(unsigned long long*)((char*)arrayData - 8) + 8);
            return (char*)arrayData - 8;
        } else {
            if ((flags & 1) != 0)
                operator_delete_sized(arrayData, 0x14);
            return arrayData;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
