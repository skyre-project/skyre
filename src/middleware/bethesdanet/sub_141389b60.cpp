// name: bnet::Buffer::~Buffer_141389b60  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// sub_141389b60: reset a 4-qword handle record, invoking the global release hook on the old pointer.
#include <windows.h>
#include "global_names.h"  // global names

typedef void* (*sub_141389b60_fn)(void*);

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141389b60(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        void* p = ownedSlot[0];
        if (p != ownedSlot[1])
            ownedSlot[1] = p;
        ownedSlot[3] = 0;
        void* r = p;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                r = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    r = ((sub_141389b60_fn)g_bnet_ModDetails_dtor_ptr)(p);
            }
            ownedSlot[0] = 0;
            ownedSlot[1] = 0;
            ownedSlot[2] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
