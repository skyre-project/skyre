// name: Delete_VectorHolder_141352b10  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141352b10: release the 3-qword record at a1 via global hook, then invoke the second hook on a1.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141352b10(void** self /* src: GUESS (medium) */) {
    void* result = nullptr;
    if (self) {
        void* block = self[0];
        if (block) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(block);
            result = nullptr;
            self[0] = nullptr;
            self[1] = nullptr;
            self[2] = nullptr;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
