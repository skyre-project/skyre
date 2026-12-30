// name: bnet::DeleteOperation_14138b640  // src: GUESS (confidence: medium) (runs the destructor bnet::Operation::~Operation and frees the object)
// sub_14138b640: null-checked call to sub_141303f90, then optional indirect tail call through DAT_143356370.
#include "global_names.h"  // global names
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void** sub_14138b640(void** self /* src: GUESS (medium) */) {
    void** result;
    if (self) {
        bnet_Operation_dtor_03f90(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = (void**)g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void** (*)(void**))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
