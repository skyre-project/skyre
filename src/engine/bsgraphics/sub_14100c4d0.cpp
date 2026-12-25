// name: BSGraphics_GetLazyStatePair  // src: GUESS (confidence: low) (guarded lazy init via TLS slot 0x58 and once-only fill of the 0x1420d0260 pair, then returns its add)
// Returns a static record that starts out with two of the renderer's pointers; the first call fills it in.
#include "crt_static_once.h"
#include "global_names.h"  // global names

namespace {
struct RendererPair {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x18];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(RendererPair) == 0x38, "RendererPair layout");
}

extern "C" int DAT_143334960;  // guard of the static
extern "C" RendererPair DAT_1420d0260;
extern "C" void* DAT_1433301c8;
extern "C" void* DAT_1433301c0;

extern "C" RendererPair* sub_14100c4d0() {
    InitStaticOnce(&BSGraphics_GetLazyStatePair_guard, [] {
        BSGraphics_GetLazyStatePair_static_data.unk00 = g_BSGraphics_Renderer_data_3;
        BSGraphics_GetLazyStatePair_static_data.unk08 = g_BSGraphics_Renderer_data_2;
        BSGraphics_GetLazyStatePair_static_data.unk28 = nullptr;
        BSGraphics_GetLazyStatePair_static_data.unk30 = nullptr;
    });
    return &BSGraphics_GetLazyStatePair_static_data;
}
