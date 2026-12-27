// name: VectorDeletingDestructor  // src: GUESS (confidence: medium) (destroys a count-prefixed array of 0x14-byte elements, then frees the allocation when flag bit 0 is )
// sub_1402a8c40: vector deleting destructor (element size 0x14, count cookie at this-8).
extern "C" void EmptyFunction_a8ba0(void* p);  // 1402a8ba0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// CRT_EHVectorDestructorIterator
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" void* sub_1402a8c40(char* elements /* src: GUESS (medium) */, int flags /* src: GUESS (high) */) {
    try {
        // bit 1: destroy the array elements; the element count is stored 8 bytes before the data
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(elements, 0x14, *(unsigned long long*)(elements - 8), &EmptyFunction_a8ba0);  // src: GUESS (low)
            // bit 0: free the whole allocation, which starts at the count cookie
            if ((flags & 1) != 0)
                operator_delete_array_sized(elements - 8, 0x14ULL * *(unsigned long long*)(elements - 8) + 8);
            return elements - 8;
        }
        // bit 0 only: free the single block
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(elements, 0x14);
        return elements;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
