// name: Delete_VectorHolder_141357e40  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a 3-qword object via global hook (DAT_..370) and tail-calls the hook on the object.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];
typedef void* (*sub_141357e40_fn)(void*);
extern "C" void* sub_141357e40(void** a1) {
    try {
        void* result = 0;
        if (a1) {
            void* block = a1[0];
            if (block) {
                if (*(void**)g_bnet_ModDetails_dtor_pItem && *(void**)g_bnet_ModDetails_dtor_ptr)
                    ((sub_141357e40_fn) * (void**)g_bnet_ModDetails_dtor_ptr)(block);
                result = 0;
                a1[0] = 0;
                a1[1] = 0;
                a1[2] = 0;
            }
            if (*(void**)g_bnet_ModDetails_dtor_pItem) {
                result = *(void**)g_bnet_ModDetails_dtor_ptr;
                if (result)
                    return ((sub_141357e40_fn) * (void**)g_bnet_ModDetails_dtor_ptr)(a1);
            }
        }
        return result;
    } catch (...) {
        throw;
    }
}
