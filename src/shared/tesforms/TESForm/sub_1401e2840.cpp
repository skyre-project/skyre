// name: BSTArray_Equals  // src: GUESS (confidence: low) (compares count at offset 8 and 8-byte elements from data pointer at offset 0 against a second array)
// sub_1401e2840: compares a1->data[0..a3) with a2[0..a3) (8-byte elems); true if all equal and a1->count == a3
#include "types/_nested.h"
extern "C" bool sub_1401e2840(clib::BSTArray<void>* container /* src: GUESS (low) */, char* rhsData /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */) {
    bool result = (int)container->capacity == (int)count;  // src: GUESS (medium)
    if ((int)container->capacity == (int)count) {
        unsigned index = 0;  // src: GUESS (medium)
        unsigned long long elem;  // src: GUESS (medium)
        do {
            if (index >= count)
                break;
            size_t byteOff = (size_t)index * 8;  // src: GUESS (medium)
            elem = *(unsigned long long*)((char*)container->data + byteOff);
            result = elem == *(unsigned long long*)(rhsData + byteOff);
            index++;
        } while (elem == *(unsigned long long*)(rhsData + (size_t)(index - 1) * 8));
    }
    return result;
}
