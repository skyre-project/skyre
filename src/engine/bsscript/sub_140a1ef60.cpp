// name: Papyrus_Debug_CenterOnCellAndWait  // src: EXE (Papyrus native registration "Debug"."CenterOnCellAndWait")
// sub_140a1ef60: query sub_140a22920; if false, build a 4-tag Variant, call vtbl+0x158 with it, then clear it via sub_141491a00; returns 1.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <stdint.h>
#include "types/TeleportTravelState.h"
struct BSScript__IVirtualMachine;
struct TeleportTravelState;

// Opaque_140a1ef60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1ef60_ctx;

// Opaque_140a1ef60_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1ef60_other;

struct Variant;

extern "C" void* sub_140a228a0(void* a);
extern "C" char GameScript_LatentPlayerMover_TryMovePlayer(TeleportTravelState* a, void* b, int c, unsigned int d, BSScript__IVirtualMachine* e);  // 140a22920
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

namespace {
struct VarGuard {
    unsigned long long w[2];
    ~VarGuard() { BSScript_Variable_Cleanup(this); }
};
}

extern "C" char sub_140a1ef60(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (low) */, Opaque_140a1ef60_ctx* ctx /* src: GUESS (low) */, Opaque_140a1ef60_other* other /* src: GUESS (medium) */) {
    TeleportTravelState* target = (TeleportTravelState*)sub_140a228a0(self);  // src: GUESS (medium)
    if (!GameScript_LatentPlayerMover_TryMovePlayer(target, other, 0, slot, self)) {
        VarGuard variant;  // src: GUESS (medium)
        variant.w[0] = 4;
        variant.w[1] = 0;
        self->ReturnFromLatent(slot, &variant);
    }
    return 1;
}
