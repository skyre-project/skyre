// name: bnet::DeleteOperation_14138ba90  // src: GUESS (confidence: medium) (runs the destructor bnet::Operation::~Operation and frees the object)
// sub_14138ba90: if arg non-null, call sub_141303f90, then tail-dispatch through DAT_143356370 if DAT_143356368 is set.
#include "bnet_containers.h"
#include "global_names.h"  // global names

extern "C" void bnet_Operation_dtor_03f90(void* self);

extern "C" void sub_14138ba90(void* self) {
    if (self) {
        bnet_Operation_dtor_03f90(self);
        bnet::Free(self);
    }
}
