// name: ArrayDeletingDestructor_0x14  // src: GUESS (confidence: medium) (destroys a count-prefixed array of 0x14-byte elements when flag bit 1 is set, frees the block when b)
// Vector deleting destructor: count at a1-8, 0x14-byte elements, flags bit1=destroy array, bit0=free.
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_93c50(void* p);  // 140f93c50

extern "C" char* sub_140f93c60(char* elems /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        if (flags & 2) {
            // Destroy each element, then the count header sits at elems - 8.
            // sub_1415a7e5c is CRT_EHVectorDestructorIterator (per known names).
            CRT_EHVectorDestructorIterator(elems, 0x14, *(unsigned long long*)(elems - 8), EmptyFunction_93c50);  // src: GUESS (low)
            if (flags & 1) {
                unsigned long long count = *(unsigned long long*)(elems - 8);  // src: GUESS (high)
                operator_delete_array_sized(elems - 8, 0x14 * count + 8);
            }
            return elems - 8;
        }
        if (flags & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(elems, 0x14);
        return elems;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
