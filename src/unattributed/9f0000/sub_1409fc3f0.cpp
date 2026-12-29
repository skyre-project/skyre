// name: Papyrus_ActiveMagicEffect_UnregisterForSleep  // src: EXE (Papyrus native registration "ActiveMagicEffect"."UnregisterForSleep")
// sub_1409fc3f0: vtable-dispatch on a1 (+0x168), then vcall +0x20 with 0x8E, tail-call sub_1409da280(global, result).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_1409fc3f0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc3f0_arg2;
extern "C" long long SkyrimVM_UnregisterForSleep(SkyrimVM* a, void* b);  // 1409da280
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" long long sub_1409fc3f0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_1409fc3f0_arg2* arg2 /* src: GUESS (low) */, ActiveEffect* source /* src: GUESS (low) */) {
    void* owner = self->GetObjectHandlePolicy1();  // src: GUESS (medium) (returned object used as vcall receiver)
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (medium) (global passed as first arg to tail call)
    void* result = (*(void* (**)(void*, int, long long))(*(char**)owner + 0x20))(owner, 0x8E, (long long)source);  // src: GUESS (medium) (vcall result forwarded to tail call)
    // Tail call; sub_1409da280 is known as SkyrimVM::UnregisterForSleep (comment only).
    return SkyrimVM_UnregisterForSleep(globalObj, result);
}
