// name: Delete_VectorHolder_1413c3bf0  // src: GUESS (confidence: medium) (frees the vector's block and then the vector object)
// Releases the 3-qword record at a1: calls hook DAT_370 on a1[0] if set, zeroes the record, then calls DAT_370 on a1 if the gate DAT_368 is set.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1413c3bf0(void** self /* src: GUESS (high) */) {
    if (!self)
        return;
    try {
        void* v = self[0];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v);
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(self);
        }
    } catch (...) {
        throw;
    }
}
