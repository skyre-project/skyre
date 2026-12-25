// name: std::unique_ptr::`vector deleting destructor'  // src: GUESS (confidence: medium) (frees the block that the pointer owns with free; flags as the compiler passes them)
// Deleting destructor of a smart pointer to a malloc block, or of an array of them (its length stands in front of the first).
extern "C" __declspec(dllimport) void free(void* block);
extern "C" void operator_delete_sized(void* memory, unsigned long long size);  // 1415a743c: operator delete
extern "C" void operator_delete_array_sized(void* memory, unsigned long long size);  // 1415a7f50: operator delete[]
extern "C" void CRT_EHVectorDestructorIterator(void* items, unsigned long long itemSize, unsigned long long count, void (*destroy)(void*));  // 1415a7e5c
extern "C" void sub_140a7c680(void* pointer);  // the destructor

constexpr unsigned kFree = 1;
constexpr unsigned kArray = 2;

extern "C" void* sub_140a7e020(void** pointer, unsigned flags) {
    if (flags & kArray) {
        unsigned long long* count = (unsigned long long*)pointer - 1;
        CRT_EHVectorDestructorIterator(pointer, sizeof(*pointer), *count, sub_140a7c680);
        if (flags & kFree)
            operator_delete_array_sized(count, sizeof(*count) + *count * sizeof(*pointer));
        return count;
    }
    if (*pointer)
        free(*pointer);
    if (flags & kFree)
        operator_delete_sized(pointer, sizeof(*pointer));
    return pointer;
}
