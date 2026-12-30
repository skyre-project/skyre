// name: bnet::Record_FreeThreeStrings_A8  // src: GUESS (confidence: medium) (release three owned pointer slots (+0xa8, +0x60, +0x0) via the free fn, then zero them)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void release_slot(void** a, int i) {
    void* v = a[i];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(v);
        }
        a[i] = 0;
        a[i + 1] = 0;
        a[i + 2] = 0;
    }
}
}

// sub_141262d10: release three owned pointer slots (+0xa8, +0x60, +0x0) via the free fn, then zero them.
extern "C" void sub_141262d10(void** self /* src: GUESS (medium) */) {
    if (!self) return;
    release_slot(self, 0x15);
    release_slot(self, 0xC);
    release_slot(self, 0);
}
