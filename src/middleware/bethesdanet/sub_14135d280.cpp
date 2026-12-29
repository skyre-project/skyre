// name: std::Deletevector_14135d280  // src: GUESS (confidence: medium) (runs the destructor std::vector::~vector and frees the object)
// sub_14135d280: if a1 != 0, call sub_14135d660(a1); then if DAT_143356368 set and DAT_143356370 non-null, tail-return DAT_143356370(a1); else return the first result.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* std_vector_dtor_5d660(void* vector);  // 14135d660
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14135d280(void* vector /* src: GUESS (medium) */) {
    void* result = nullptr;
    if (vector) {
        result = std_vector_dtor_5d660(vector);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(vector);
        }
    }
    return result;
}
