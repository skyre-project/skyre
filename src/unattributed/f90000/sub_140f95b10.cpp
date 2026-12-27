// name: VectorDeletingDtor_4C  // src: GUESS (confidence: medium) (MSVC array cookie at obj-8, 0x4C element size, flags bit 2 runs element dtors, bit 1 frees memory)
// sub_140f95b10: MSVC vector deleting-dtor helper (array cookie at p-8, element size 0x4c)
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_95b00(void* p);  // 140f95b00

extern "C" long long sub_140f95b10(long long obj /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    try {
        if ((flags & 2) != 0) {
            // Destroy each 0x4C-byte element, count taken from the cookie at obj-8.
            CRT_EHVectorDestructorIterator((void*)obj, 0x4C, *(unsigned long long*)(obj - 8), EmptyFunction_95b00);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized((void*)(obj - 8), 0x4CULL * *(unsigned long long*)(obj - 8) + 8);
            return obj - 8;
        } else {
            if ((flags & 1) != 0)
                ((void (*)(void*, unsigned long long))operator_delete_sized)((void*)obj, 0x4c);
            return obj;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
