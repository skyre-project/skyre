// name: std::Deletevector_1414403a0  // src: GUESS (confidence: medium) (runs the destructor std::vector::~vector and frees the object)
#include "global_names.h"  // global names
extern "C" void* std_vector_dtor_40750(void* self);  // 141440750
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// sub_1414403a0: forward a1 through sub_141440750, then invoke optional hook DAT_143356370(a1) when DAT_143356368 is set.
extern "C" void* sub_1414403a0(void* a1) {
    void* result = 0;
    if (a1) {
        result = std_vector_dtor_40750(a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
        }
    }
    return result;
}
