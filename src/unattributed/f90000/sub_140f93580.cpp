// name: VectorDeletingDestructor  // src: GUESS (confidence: medium) (count cookie at p-8, flags 2 runs element dtors, flag 1 frees the block, MSVC-style vector deleting )
// sub_140f93580: vector deleting dtor with cookie (count at [p-8]); flags&2 = run dtors, flags&1 = free.
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_93570(void* p);  // 140f93570

extern "C" char* sub_140f93580(char* elems /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    try {
        // The element count is stored in the 8-byte cookie just before the first element.
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(elems, 0x10, *(unsigned long long*)(elems - 8), EmptyFunction_93570);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(elems - 8, 0x10ULL * *(unsigned long long*)(elems - 8) + 8);
            return elems - 8;
        }
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(elems, 0x10);
        return elems;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
