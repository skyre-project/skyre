// name: std::vector::~vector_14137a1e0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14137a1e0: if *a1 != 0, call optional hook(*a1) and zero the 3-qword record at a1.
#include "global_names.h"  // global names
extern "C" __int64 DAT_143356368;
extern "C" void (*DAT_143356370)(__int64);

extern "C" __int64 sub_14137a1e0(__int64* self) {
    __int64 result;
    __int64 block = *self;
    if (block) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(block);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
        return 0;
    }
    return result;
}
