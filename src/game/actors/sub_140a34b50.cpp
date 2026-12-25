// name: Papyrus_Faction_SendAssaultAlarm  // src: EXE (Papyrus native registration "Faction"."SendAssaultAlarm")
// sub_140a34b50: find nearest NPC for alarm; alert it or print "No nearby NPC" message; release ref.
#include "types/BSHandleRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFaction.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct ProcessLists;
struct TESFaction;
struct PlayerCharacter;

extern "C" char* DAT_14219e570;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 1402676c0
extern "C" void Actor_AttackAlarm_82e70(Actor* self /* src: GUESS (medium) */, Actor* p /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);  // 140682e70
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* process /* src: GUESS (medium) */, Actor* self /* src: GUESS (medium) */, Actor* activation /* src: GUESS (low) */, void* p4 /* src: GUESS (low) */);  // 1406f5520
extern "C" unsigned int* ProcessLists_GetActorRefInHigh_7fc80(ProcessLists* self /* src: GUESS (low) */, void* out /* src: GUESS (low) */, TESFaction* subject /* src: GUESS (medium) */, bool needDetect /* src: GUESS (low) */, bool nearest /* src: GUESS (low) */);  // 14077fc80

// sub_1402676c0 is BSPointerHandle::get: resolves the nearest-actor handle into a pointer.
extern "C" unsigned long long sub_140a34b50(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned msgArg /* src: GUESS (low) */, TESFaction* subject /* src: GUESS (medium) */) {
    unsigned long long buf[2];  // src: GUESS (low) output buffer for the search
    unsigned long long handleOut[1];  // src: GUESS (medium) receives the resolved Actor*
    unsigned long long retval;  // src: GUESS (low) return value
    handleOut[0] = 0;
    unsigned* nearestHandle = ProcessLists_GetActorRefInHigh_7fc80((ProcessLists*)ProcessLists_pInstance, buf, subject, true, true);  // src: GUESS (medium)
    handleOut[0] = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(nearestHandle, handleOut);
    Actor* npc = (Actor*)(handleOut[0]);  // src: GUESS (medium) nearest NPC found for the alarm
    if (npc) {
        Actor_AttackAlarm_82e70(npc, (Actor*)g_pPlayer, 0);
        retval = npc->boolBits >> 0x1E;
        if (!(npc->boolBits & 0x40000000))
            retval = AIProcess_EnterCombat(npc->currentProcess, npc, (Actor*)g_pPlayer, 0);  // src: GUESS (low)
    } else {
        // No NPC in range: print the failure message through the sink's vtable.
        retval = ((unsigned long long (*)(char*, const char*, unsigned, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            (char*)self, "No nearby NPC found to sound alarm, alarm aborted.", msgArg, 1);
    }
    if (npc) {
        // Drop the reference taken by the handle lookup; destroy the handle object at zero.
        retval = (unsigned)(_InterlockedExchangeAdd((volatile long*)&npc->_refCount, -1) - 1);
        if ((retval & 0x3FF) == 0) {
            BSHandleRefObject* handleObj = &static_cast<BSHandleRefObject&>(*npc);  // src: GUESS (medium) BSHandleRefObject subobject
            handleObj->DeleteThis();
        }
    }
    return retval;  // src: GUESS (low)
}
