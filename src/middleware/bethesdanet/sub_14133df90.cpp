// name: bnet::Sha256State::~Sha256State  // src: GUESS (confidence: low) (Clears three object slots at +0x1a0..+0x1b0, calling a global release hook on the first if set)
// Clears three object slots at +0x1a0..+0x1b0, calling a global release hook on the first if set.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14133df90(void** self) {
    try {
        void* p = self[0x34];
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void* f = g_bnet_ModDetails_dtor_ptr;
                if (f)
                    ((void (*)(void*))f)(p);
            }
            self[0x34] = 0;
            self[0x35] = 0;
            self[0x36] = 0;
        }
    } catch (...) {
        throw;
    }
}
