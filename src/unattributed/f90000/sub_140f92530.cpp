// name: DestroyCountedArray  // src: GUESS (confidence: medium) (reads count at p-8, runs element dtor loop over 0x14-byte elements, then frees the block)
// sub_140f92530: sized array delete (count at p-8, 0x14-byte elements); runs element dtor loop then frees.
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_92780(void* p);  // 140f92780

extern "C" void sub_140f92530(void* ptr /* src: GUESS (high) */) {
    if (ptr) {
        try {
            unsigned long long* countPtr = (unsigned long long*)((char*)ptr - 8);  // src: GUESS (high) count stored 8 bytes before the array
            CRT_EHVectorDestructorIterator(ptr, 0x14, *(unsigned long long*)((char*)ptr - 8), EmptyFunction_92780);
            operator_delete_array_sized(countPtr, 0x14 * *countPtr + 8);
        } catch (...) {
            throw;
        }
    }
}
