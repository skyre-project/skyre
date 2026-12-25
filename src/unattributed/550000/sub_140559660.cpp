// name: LooseAudioRegistrar_Init  // src: GUESS (confidence: medium) (one-time guard stores __LooseAudioRegistrar vtable into global, then calls sub_140ecf790)
// sub_140559660: lazy static-init guard; stores vtable at DAT_143204890, calls sub_140ecf790, publishes pointer.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void sub_140ecf790(void* a);
extern "C" void* DAT_143204888;
extern "C" void* DAT_143204890;
extern "C" char DAT_1418ebce0[];

namespace {
struct PublishGuard {
    // Re-publishes the guard pointer when the init scope exits.
    ~PublishGuard() { g_pLooseAudioRegistrar = &g_LooseAudioRegistrar; }
};
}

extern "C" void sub_140559660() {
    // Run the one-time init only if the guard has not been set yet.
    if (!g_pLooseAudioRegistrar) {
        g_pLooseAudioRegistrar = &g_LooseAudioRegistrar;
        g_LooseAudioRegistrar = LooseAudioRegistrar_vftable;
        PublishGuard g;
        sub_140ecf790(&g_LooseAudioRegistrar);
    }
}
