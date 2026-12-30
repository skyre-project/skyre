// name: Delete_std_vector_141369c10  // src: GUESS (confidence: medium) (runs the destructor std::vector<bnet::Mods::CuratedList>::~vector and frees the object)
// sub_141369c10: null-guarded init call, then optional dispatch through DAT_143356370(a1).
#include "global_names.h"  // global names
extern "C" void* std_vector_bnet_Mods_CuratedList_dtor(void*);  // 14136a0d0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141369c10(void* self /* src: GUESS (medium) */) {
    void* result = 0;
    if (self) {
        result = std_vector_bnet_Mods_CuratedList_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
