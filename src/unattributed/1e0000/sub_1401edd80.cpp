// name: ArrayDeletingDtor_Elem18  // src: GUESS (confidence: low) (Array cookie at elements-8 with count, 0x18 element size, per-element dtor, flag bit 0 frees memory)
// sub_1401edd80: vector deleting-dtor style helper; 0x18-byte elements, count stored at this-8, flag bit 1 = array dtor, bit 0 = free.
#include "types/_nested.h"
extern "C" void TESModelTextureSwap_AlternateTexture_dtor(void* p);  // 1401edd70
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long);  // 1415a7f50

// Array header sits 8 bytes before the element data when flag bit 1 is set.
extern "C" char* sub_1401edd80(char* elements /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    if ((flags & 2) != 0) {
        // CRT_EHVectorDestructorIterator: runs sub_1401edd70 over each element.
        CRT_EHVectorDestructorIterator(elements, 0x18, *(unsigned long long*)(elements - 8), (void (*)(void*))TESModelTextureSwap_AlternateTexture_dtor);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized(elements - 8, 0x18ULL * *(unsigned long long*)(elements - 8) + 8);
        return elements - 8;
    } else {
        // BSFixedString::Release on the string member at +0x10.
        BSFixedString_Release(elements + 0x10);
        if ((flags & 1) != 0)
            ((void (*)(char*, unsigned int))operator_delete_sized)(elements, 0x18);
        return elements;  // src: GUESS (low)
    }
}
