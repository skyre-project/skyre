// name: DeleteArrayWithCookie  // src: GUESS (confidence: medium) (reads count header at elements-8, runs per-element dtor over 0x14-byte elements, then frees the bloc)
// sub_140f917f0: array delete helper (eh vector dtor iterator + sized free) for 0x14-byte elements, null-safe

namespace {
// Struct_140f917f0_elements: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f917f0_elements {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_91a80(void*);  // 140f91a80

extern "C" long long sub_140f917f0(char* elements /* src: GUESS (medium) */) {
    if (elements) {
        unsigned long long* block = (unsigned long long*)(elements - 8);  // src: GUESS (medium) (element count header sits 8 bytes before the array)
        CRT_EHVectorDestructorIterator(elements, 0x14, ((Struct_140f917f0_elements*)elements)[-1].count, (void (*)(void*))EmptyFunction_91a80);
        return ((long long (*)(void*, unsigned long long))operator_delete_array_sized)(block, 0x14ULL * *block + 8);
    }
    return 0;
}
