// name: std::Deletevector_1414403e0  // src: GUESS (confidence: medium) (runs the destructor std::vector::~vector and frees the object)
#include "global_names.h"  // global names
extern "C" void* std_vector_dtor_40750(void* self);  // 141440750
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1414403e0(void* items /* src: GUESS (high) */) {
    void* result;
    if (items) {
        result = std_vector_dtor_40750(items);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(items);
        }
    }
    return result;
}
