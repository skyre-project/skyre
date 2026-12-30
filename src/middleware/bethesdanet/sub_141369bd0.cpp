// name: Delete_std_vector_141369bd0  // src: GUESS (confidence: medium) (runs the destructor std::vector<bnet::Mods::CuratedList>::~vector and frees the object)
#include "global_names.h"  // global names
extern "C" void* std_vector_bnet_Mods_CuratedList_dtor(void*);  // 14136a0d0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141369bd0(void* self /* src: GUESS (medium) */) {
    if (!self)
        return nullptr;
    void* result = std_vector_bnet_Mods_CuratedList_dtor(self);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (result)
            return ((void* (*)(void*))result)(self);
    }
    return result;
}
