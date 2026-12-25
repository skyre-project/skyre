// name: Menu::IsFeatureAvailable  // src: GUESS (confidence: low) (caches a per-object flag at +0x48 behind a global gate; the check itself is unidentified)
// Lazy-init check: caches a per-object flag at +0x48, computed via sub_141274ef0/sub_1406101c0 when the global gate is clear.
#include "global_names.h"  // global names

namespace {
// Struct_140611f60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140611f60_self {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140611f60_self) == 0x50, "Struct_140611f60_self layout");
}

// Opaque_140611f60_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140611f60_context;
extern "C" void* GetGlobal_74ef0();  // 141274ef0
extern "C" char UIManager_IsMenuNameRegistered(void*, const char*);  // 1406101c0
extern "C" char DAT_1420b5270;
extern "C" void* DAT_143220e70;

extern "C" char sub_140611f60(Struct_140611f60_self* self /* src: GUESS (medium) */) {
    char cached = *((char*)self->unk48);  // src: GUESS (medium)
    if (!cached) {
        // Global gate: once set, any object can answer true without the lookup.
        if (bUpsellOwned_General) {
            *((char*)self->unk48) = 1;
            return 1;
        }
        Opaque_140611f60_context* context = (Opaque_140611f60_context*)GetGlobal_74ef0();  // src: GUESS (low)
        cached = UIManager_IsMenuNameRegistered(g_InitGlobalManager_ptr, (const char*)context);  // src: GUESS (low)
        *((char*)self->unk48) = cached;
        if (cached) {
            bUpsellOwned_General = 1;
            return *((char*)self->unk48);
        }
    }
    return cached;  // src: GUESS (low)
}
