// name: Papyrus_Debug_PlayerMoveToAndWait  // src: EXE (Papyrus native registration "Debug"."PlayerMoveToAndWait")
// sub_140a1f000: if sub_140a22920 fails, pass a 16-byte Variant (tag 4) to vtable slot 0x158 of a1, then release it; always returns 1.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TeleportTravelState.h"
struct BSScript__IVirtualMachine;
struct TeleportTravelState;

// Opaque_140a1f000_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1f000_a3;
struct Variant;
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void* sub_140a228a0(void* a);
extern "C" char GameScript_LatentPlayerMover_TryMovePlayer(TeleportTravelState* obj, void* destination, int one, unsigned int a2, BSScript__IVirtualMachine* logger);  // 140a22920

namespace {
struct VarBox {
    unsigned long long a;
    unsigned long long b;
};
struct VarGuard {
    VarBox* p;
    ~VarGuard() { BSScript_Variable_Cleanup(p); }
};
}

extern "C" char sub_140a1f000(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Opaque_140a1f000_a3* a3, long long argTable /* src: GUESS (low) */) {
    TeleportTravelState* target = (TeleportTravelState*)sub_140a228a0(self);  // src: GUESS (medium)
    if (GameScript_LatentPlayerMover_TryMovePlayer(target, (void*)argTable, 1, flags, self))
        return 1;
    {
        VarBox v;
        v.a = 4;
        v.b = 0;
        VarGuard g{&v};
        self->ReturnFromLatent(flags, &v);
    }
    return 1;
}
