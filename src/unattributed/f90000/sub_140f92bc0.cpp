// name: DestroyArrayWithCookie  // src: GUESS (confidence: medium) (reads element count at p-8, runs eh_vector_destructor_iterator over elements, then sized free of p-8)
// sub_140f92bc0: if p, destroy count elements at p (count stored at p-8) via eh_vector_destructor_iterator, then sized free of p-8.
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_92e20(void* p);  // 140f92e20

extern "C" void sub_140f92bc0(char* elems /* src: GUESS (high) */) {
    if (elems) {
        unsigned long long* header = (unsigned long long*)(elems - 8);  // src: GUESS (medium) // element count sits 8 bytes before the data
        try {
            CRT_EHVectorDestructorIterator(elems, 8, *(unsigned long long*)(elems - 8), EmptyFunction_92e20);
            operator_delete_array_sized(header, 8ULL * *header + 8);
        } catch (...) {
            throw;
        }
    }
}
