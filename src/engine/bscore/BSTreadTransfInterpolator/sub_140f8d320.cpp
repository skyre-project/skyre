// Vector deleting destructor helper for a 0x48-byte element array (sub_140f8d320).
// name: BSTreadTransfInterpolator::VectorDeletingDtorHelper  // src: GUESS (confidence: medium) (array count cookie at -8, 0x48 element size)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/_nested.h"

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long);  // 1415a7f50
extern "C" void BSFixedString_Release_AtOffset_0x40(void*);  // 140f8d310

extern "C" char* sub_140f8d320(char* elements /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    try {
        if ((flags & 2) != 0) {
            // Array form: element count is stored in the 8 bytes before the first element.
            unsigned long long count = *(unsigned long long*)(elements - 8);  // src: GUESS (high)
            CRT_EHVectorDestructorIterator(elements, 0x48, count, BSFixedString_Release_AtOffset_0x40);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(elements - 8, 0x48 * count + 8);
            return elements - 8;
        } else {
            // Single element: destroy the subobject at +0x40.
            BSFixedString_Release(elements + 0x40);
            if ((flags & 1) != 0)
                ((void (*)(void*, int))operator_delete_sized)(elements, 0x48);
            return elements;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
