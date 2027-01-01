// name: ArrayDeletingDestructor  // src: GUESS (confidence: medium) (reads element count at p-8, runs element dtor loop via sub_1415a7e5c, frees p-8 when flag 1 is set)
// Vector deleting destructor: array cleanup via cookie at p-8 (flag 2), then optional free (flag 1).
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_920f0(void*);  // 140f920f0

extern "C" void* sub_140f92100(void* arrayData /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    if ((flags & 2) != 0) {
        // Element count is stored in the 8 bytes just before the data pointer.
        // sub_1415a7e5c is CRT_EHVectorDestructorIterator (known name, comment only).
        CRT_EHVectorDestructorIterator(arrayData, 8, *(unsigned long long*)((char*)arrayData - 8), (void (*)(void*))EmptyFunction_920f0);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized((char*)arrayData - 8,
                                        8ULL * *(unsigned long long*)((char*)arrayData - 8) + 8);
        return (char*)arrayData - 8;
    } else {
        if ((flags & 1) != 0)
            operator_delete_sized(arrayData, 8);
        return arrayData;  // src: GUESS (low)
    }
}
