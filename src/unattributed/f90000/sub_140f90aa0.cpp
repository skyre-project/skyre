// name: DeleteArrayWithCookie  // src: GUESS (confidence: medium) (reads element count at p-8, destroys elements via dtor callback, then frees the cookie block)
// Array delete with cookie: destroy count elements, then free the block (cookie at p-8).

namespace {
// Struct_140f90aa0_elements: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f90aa0_elements {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_a8bb0(void*);  // 1402a8bb0

extern "C" void sub_140f90aa0(char* elements /* src: GUESS (high) */) {
    if (elements) {
        unsigned long long* cookie = (unsigned long long*)(elements - 8);  // src: GUESS (high) element count stored before the data
        CRT_EHVectorDestructorIterator(elements, 8, ((Struct_140f90aa0_elements*)elements)[-1].count, EmptyFunction_a8bb0);
        operator_delete_array_sized(cookie, 8ULL * *cookie + 8);
    }
}
