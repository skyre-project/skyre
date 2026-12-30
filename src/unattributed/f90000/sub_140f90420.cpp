// name: DeleteArrayWithCookie  // src: GUESS (confidence: medium) (reads count at ptr-8, destroys 0x14-byte elements via helper, then frees the cookie block)
// Vector deleting-dtor helper for 20-byte elements with a count cookie at ptr-8.

namespace {
// Struct_140f90420_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f90420_ptr {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_a8ba0(void* p);  // 1402a8ba0

extern "C" void sub_140f90420(void* ptr /* src: GUESS (medium) */) {
    try {
        if (ptr) {
            unsigned long long* cookie = (unsigned long long*)((char*)ptr - 8);  // src: GUESS (medium) count cookie block
            CRT_EHVectorDestructorIterator(ptr, 0x14, ((Struct_140f90420_ptr*)ptr)[-1].count, EmptyFunction_a8ba0);
            operator_delete_array_sized(cookie, 0x14ULL * *cookie + 8);
        }
    } catch (...) {
        throw;
    }
}
