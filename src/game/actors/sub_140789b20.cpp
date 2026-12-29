// name: CheckCanComment  // src: LE_MAP (?CheckCanComment@@YA_NV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140789b20: query object from handle, run gating checks, release ref (EH frame via RAII guard)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct PlayerCharacter;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" unsigned char Actor_GetCommandState(Actor* a);  // 140687f30
extern "C" unsigned char AIProcess_GetGreetingFlag(AIProcess* a);  // 1406f5250
extern "C" bool Actor_IsTalking(Actor* a);  // 1406754b0
extern "C" PlayerCharacter* DAT_143230778;

namespace {
struct RefRelease {
    char* ref;  // src: GUESS (medium) (object whose refcount is released)
    __forceinline ~RefRelease() {
        if (ref) {
            long r = _InterlockedExchangeAdd((volatile long*)(ref + 0x28), -1) - 1;
            if ((r & 0x3FF) == 0)
                ((NiRefObject*)(ref + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" bool sub_140789b20(unsigned* handle /* src: GUESS (medium) */) {
    bool gated = false;  // src: GUESS (medium) (result of the checks below)
    TESObjectREFR* objPtr = nullptr;  // src: GUESS (medium) (raw pointer filled by handle lookup)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &objPtr);
    Actor* actor = (Actor*)objPtr;  // src: GUESS (medium) (typed view of the looked-up object)
    RefRelease releaseGuard;  // src: GUESS (medium) (RAII release of the looked-up ref)
    releaseGuard.ref = (char*)actor;
    gated = actor && actor->currentProcess != nullptr && !actor->IsDead(0) && !actor->IsInCombat() && !Actor_GetCommandState(actor) && (*(unsigned*)&actor->actorState1 & 0x3c000) != 0x1c000 && (int)actor->RequestDetectionLevel((Actor*)g_pPlayer, 3) > 0 && (actor->boolBits & 0x4000000) == 0 && !Actor_IsTalking(actor) && !AIProcess_GetGreetingFlag(actor->currentProcess) && !actor->ShouldSkipFallOutBehavior(4u) && (actor->boolFlags & 0x2000) != 0;
    return gated;  // src: GUESS (low)
}
