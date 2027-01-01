// name: Delete_std_vector_141369c10  // src: GUESS (confidence: medium) (runs the destructor std::vector<bnet::Mods::CuratedList>::~vector and frees the object)
// sub_141369c10: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void std_vector_bnet_Mods_CuratedList_dtor(void* self);

extern "C" void sub_141369c10(void* self) {
    if (self) {
        std_vector_bnet_Mods_CuratedList_dtor(self);
        bnet::Free(self);
    }
}
