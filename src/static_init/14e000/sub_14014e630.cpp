// name: VectorDeletingDestructor_Elem18  // src: GUESS (confidence: low) (count stored at a1-8, element dtor loop over 0x18-byte elements, flag bit 1 frees the block)
// Vector deleting destructor for 0x18-byte elements. An array's element count is stored in front of its first element.
#include <stddef.h>

struct Element {
    char bytes[0x18];
};

extern "C" void LEVELED_OBJECT_dtor(void* element);  // 1401e8790: ~Element
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c: operator delete
extern "C" void operator_delete_array_sized(void* block, size_t size);  // 1415a7f50: operator delete[]
extern "C" void CRT_EHVectorDestructorIterator(void* elements, size_t elementSize, size_t count, void (*destructor)(void*));  // 1415a7e5c: eh vector destructor iterator

extern "C" void* sub_14014e630(Element* self, unsigned char flags) {
    const unsigned char kFreeMemory = 1, kIsArray = 2;  // src: GUESS (high)
    if (flags & kIsArray) {
        size_t* count = (size_t*)self - 1;  // src: GUESS (high)
        CRT_EHVectorDestructorIterator(self, sizeof(Element), *count, LEVELED_OBJECT_dtor);
        if (flags & kFreeMemory)
            operator_delete_array_sized(count, *count * sizeof(Element) + sizeof(size_t));
        return count;
    }
    LEVELED_OBJECT_dtor(self);
    if (flags & kFreeMemory)
        operator_delete_sized(self, sizeof(Element));
    return self;
}
