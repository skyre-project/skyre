// name: NiTLargeArray<BSFixedString>::~NiTLargeArray  // src: GUESS (confidence: high) (sets vtable, runs element dtor over count-prefixed buffer, then frees it)
// sub_140ee8a20: NiTLargeArray<BSFixedString> dtor - set vtable, destroy elements and free buffer if present
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a470e8[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c: CRT_EHVectorDestructorIterator
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" void** sub_140ee8a20(clib::NiTLargeArray<void>* self /* src: GUESS (high) */) {
    try {
        void** result = (void**)NiTLargeArray_BSFixedString_NiTNewInterface_BSFixedString_vftable;  // src: GUESS (medium) vtable value, returned as-is
        self->__vftable = NiTLargeArray_BSFixedString_NiTNewInterface_BSFixedString_vftable;
        void** buffer = (void**)self->data;  // src: GUESS (medium) element storage
        if (buffer) {
            // the count is stored in the 8 bytes just before the element data
            void** header = buffer - 1;  // src: GUESS (medium) allocation header with count
            CRT_EHVectorDestructorIterator(buffer, 8, *(unsigned long long*)header, (void (*)(void*))BSFixedString_Release);
            return (void**)((void* (*)(void*, unsigned long long))operator_delete_array_sized)(
                header, 8ULL * *(unsigned long long*)header + 8ULL);
        }
        return result;
    } catch (...) {
        throw;
    }
}
