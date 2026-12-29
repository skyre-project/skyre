// name: bnet::DeleteOperation_14138ba90  // src: GUESS (confidence: medium) (runs the destructor bnet::Operation::~Operation and frees the object)
// sub_14138ba90: if arg non-null, call sub_141303f90, then tail-dispatch through DAT_143356370 if DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14138ba90(void** address /* src: GUESS (low) */) {
    if (address) {
        bnet_Operation_dtor_03f90(address);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((void* (*)(void*))f)(address);
        }
    }
    return 0;
}
