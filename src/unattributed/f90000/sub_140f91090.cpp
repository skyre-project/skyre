// name: ArrayDeleteWithCookie  // src: GUESS (confidence: medium) (reads element count from 8-byte cookie before array, runs element dtor over 0x10-byte stride, then f)
// sub_140f91090: vector deleting-destructor helper (destroy array elements, free cookie block)

namespace {
// Struct_140f91090_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f91090_array {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */, void (*dtor)(void*) /* src: GUESS (medium) */);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_913b0(void*);  // 140f913b0

// The element count is stored as an 8-byte cookie just before the array.
extern "C" void sub_140f91090(void* array /* src: GUESS (medium) */) {
    if (array) {
        unsigned long long* cookie = (unsigned long long*)((char*)array - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(array, 0x10, ((Struct_140f91090_array*)array)[-1].count, EmptyFunction_913b0);
        operator_delete_array_sized(cookie, 0x10ULL * *cookie + 8);
    }
}
