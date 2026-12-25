// name: DeleteArrayWithCountHeader  // src: GUESS (confidence: medium) (reads count at ptr-8, runs element dtor over 0x40-byte elements, then frees the header block)
// sub_140f8e810: vector deleting-destructor helper (count header at ptr-8, elem size 0x40)
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_8f270(void*);  // 140f8f270

extern "C" void sub_140f8e810(void* ptr /* src: GUESS (high) */) {
    if (!ptr) return;
    try {
        // element count is stored in the 8 bytes just before the array data
        unsigned long long* countHeader = (unsigned long long*)((char*)ptr - 8);  // src: GUESS (high)
        CRT_EHVectorDestructorIterator(ptr, 0x40, *countHeader, EmptyFunction_8f270);
        operator_delete_array_sized(countHeader, (*countHeader << 6) + 8);
    } catch (...) {
        throw;
    }
}
