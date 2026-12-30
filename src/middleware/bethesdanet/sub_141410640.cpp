// name: bnet::Buffer::~Buffer_141410640  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// Clears a 3-qword vector-like record and calls a global release hook on its old head pointer.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141410640(void** self /* src: GUESS (high) */) {
    try {
        void* p = self[0];
        if (p != self[1])
            self[1] = p;
        self[3] = 0;
        void* result = p;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (result)
                    result = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
