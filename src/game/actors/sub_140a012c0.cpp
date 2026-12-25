// name: Papyrus_Actor_KillSilent  // src: EXE (Papyrus native registration "Actor"."KillSilent")
// sub_140a012c0: forwards (a3, a4, 0, a1, a2) to sub_140a0e5a0 and returns its result
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" long long SkyrimScript_KillHelper(Actor*, Actor*, long long, long long, int);  // 140a0e5a0

extern "C" long long sub_140a012c0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int mode /* src: GUESS (low) */, Actor* context /* src: GUESS (low) */, Actor* extra /* src: GUESS (low) */) {
    return SkyrimScript_KillHelper(context, extra, 0, (long long)self, mode);
}
