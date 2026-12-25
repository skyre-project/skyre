// name: bnet::Record_FreeThreeStrings_168  // src: GUESS (confidence: medium) (Releases three owned pointer-triples in an object (offsets 0x168, 0x48, 0x0) via a global free hook)
// Releases three owned pointer-triples in an object (offsets 0x168, 0x48, 0x0) via a global free hook.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
typedef void (*ReleaseFn)(void*);

__forceinline void ReleaseTriple(char* base, int off) {
    void** s = (void**)(base + off);
    if (*s) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((ReleaseFn)g_bnet_ModDetails_dtor_ptr)(*s);
        }
        s[0] = 0;
        s[1] = 0;
        s[2] = 0;
    }
}
}

extern "C" void sub_141262e30(void* self) {
    if (!self)
        return;
    char* p = (char*)self;
    ReleaseTriple(p, 0x168);
    ReleaseTriple(p, 0x48);
    ReleaseTriple(p, 0x0);
}
