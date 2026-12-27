// name: BSTSmartPointer::~BSTSmartPointer  // src: GUESS (confidence: medium) (scalar/vector deleting dtor; decrements refcount at +8, releases object via vtable slot 1, frees on )
// Deleting destructor of a smart pointer, or of an array of them (its length stands in front of the first).
#include <intrin.h>
#include "types/NiRefObject.h"

extern "C" void operator_delete_sized(void* block, unsigned long long);  // 1415a743c: operator delete
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50: operator delete[]
extern "C" void CRT_EHVectorDestructorIterator(void* items, unsigned long long itemSize, unsigned long long count, void (*destroy)(void*));  // 1415a7e5c
extern "C" void ReleaseRefCountedPtr_473f0(void* pointer);  // 1401473f0: ~BSTSmartPointer

constexpr unsigned kFree = 1;
constexpr unsigned kArray = 2;

extern "C" void* sub_140147440(NiRefObject** pointer, unsigned flags) {
    if (flags & kArray) {
        unsigned long long* count = (unsigned long long*)pointer - 1;
        CRT_EHVectorDestructorIterator(pointer, sizeof(*pointer), *count, ReleaseRefCountedPtr_473f0);
        if (flags & kFree)
            operator_delete_array_sized(count, sizeof(*count) + *count * sizeof(*pointer));
        return count;
    }
    NiRefObject* object = *pointer;
    if (object && _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1) == 1)
        object->DeleteThis();
    if (flags & kFree)
        operator_delete_sized(pointer, 0x8);
    return pointer;
}
