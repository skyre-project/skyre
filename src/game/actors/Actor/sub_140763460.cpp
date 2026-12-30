// name: ProcessDeferredPlayerAction  // src: GUESS (confidence: low) (switch on global action code 1-4 runs one deferred action on DAT_143230778, mostly mount-related)
// Dispatches on DAT_143244a84 (1..4): runs one deferred action and releases the refcounted result.
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;

namespace {
// Struct_140763460_mount: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140763460_mount {
    unsigned char _pad_0[0xC8];
    unsigned int lifeState;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x138];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140763460_mount) == 0x208, "Struct_140763460_mount layout");
}

extern "C" long long sub_140762a20(Actor* self);
extern "C" void Actor_EvaluatePackage(Actor* self, char immediate, char resetAI);  // 14067f7b0
extern "C" bool Actor_InitiateDismountPackage(Actor* actor);  // 1406ac260
extern "C" void Actor_InitiateClearMountPosition(Actor* self);  // 1406ac730
extern "C" bool Actor_GetMount(Actor* self, void* out);  // 1406d32c0
extern "C" void Actor_SetInjured(Actor* p, unsigned char b);  // 140673cc0
extern "C" int DAT_143244a84;
extern "C" char* DAT_143230778;

namespace {
// Drops one reference on a refcounted object; destroys it when the count reaches zero.
__forceinline void RefRelease(char* refObj /* src: GUESS (high) */) {
    char* releasable = refObj + 0x20;  // src: GUESS (low) (interface at +0x20)
    unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)(refObj + 0x28), -1) - 1;  // src: GUESS (high) (post-decrement count)
    if ((remaining & 0x3ff) == 0)
        (*(void (**)(void*))(*(char**)releasable + 8))(releasable);
}
struct RefGuard {
    char* mount;  // src: GUESS (medium) (out-param of GetMount)
    RefGuard() : mount(0) {}
    ~RefGuard() {
        if (mount) RefRelease(mount);
    }
};
}

extern "C" void sub_140763460(long long loadedActor /* src: GUESS (low) */) {
    if (g_PlayerCharacter_LoadGame_data == 1) {
        sub_140762a20((Actor*)loadedActor);
        g_PlayerCharacter_LoadGame_data = 0;
    } else if (g_PlayerCharacter_LoadGame_data == 2) {
        g_PlayerCharacter_LoadGame_data = 0;
        {
            RefGuard g;
            Actor_GetMount((Actor*)g_pPlayer, &g.mount);
            if (g.mount && (((Struct_140763460_mount*)g.mount)->lifeState & 0x1c0000) != 0 &&
                (((Struct_140763460_mount*)g.mount)->lifeState & 0x1c0000) != 0x140000) {
                if ((((Struct_140763460_mount*)g.mount)->boolFlags >> 2) & 1)
                    Actor_InitiateDismountPackage((Actor*)g_pPlayer);
                else
                    Actor_InitiateClearMountPosition((Actor*)g.mount);
            }
        }
        g_PlayerCharacter_LoadGame_data = 0;
    } else if (g_PlayerCharacter_LoadGame_data == 3) {
        g_PlayerCharacter_LoadGame_data = 0;
        {
            RefGuard g;
            if (Actor_GetMount((Actor*)g_pPlayer, &g.mount))
                Actor_SetInjured((Actor*)g.mount, 1);
        }
        g_PlayerCharacter_LoadGame_data = 0;
    } else if (g_PlayerCharacter_LoadGame_data == 4) {
        g_PlayerCharacter_LoadGame_data = 0;
        {
            RefGuard g;
            if (Actor_GetMount((Actor*)g_pPlayer, &g.mount))
                Actor_EvaluatePackage((Actor*)g.mount, 1, 0);
        }
        g_PlayerCharacter_LoadGame_data = 0;
    }
}
