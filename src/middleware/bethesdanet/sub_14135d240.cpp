// name: std::Deletevector_14135d240  // src: GUESS (confidence: medium) (runs the destructor std::vector::~vector and frees the object)
// Guarded dispatch: if a1, call sub_14135d660(a1), then forward a1 to DAT_143356370 if enabled.
#include "global_names.h"  // global names
typedef void* (*sub_14135d240_fn)(void*);
extern "C" void* std_vector_dtor_5d660(void*);  // 14135d660
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14135d240(void* vector /* src: GUESS (medium) */) {
    void* result;
    if (vector) {
        result = std_vector_dtor_5d660(vector);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fp = g_bnet_ModDetails_dtor_ptr;
            result = fp;
            if (fp)
                return ((sub_14135d240_fn)fp)(vector);
        }
    }
    return result;
}
