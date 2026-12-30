// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicSelector<ConditionalChildSelector> >::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@ +1 more)
#include "types/CombatBehaviorTreeNodeObject1.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include "types/CombatBehaviorThread.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
struct BGSSaveGameBuffer;

namespace {
// Struct_1408b21e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b21e0_base {
    unsigned char _pad_0[0x8];
    long long currentThread;                    // 08  src: GUESS (low)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    unsigned char timer[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b21e0_base) == 0x20, "Struct_1408b21e0_base layout");
}

extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" long long CombatBehaviorThread_Save(BGSSaveGameBuffer* stream, long long v);  // 1408732f0

// Serializes a 4-byte field pair and a float-slot via stream, then tail-calls sub_1408732f0.
extern "C" long long sub_1408b21e0(long long, CombatBehaviorThread* apThread /* name src: FO4_PDB */, BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    Struct_1408b21e0_base* base = (Struct_1408b21e0_base*)(*(long long*)apThread + (unsigned)apThread->stackPos);  // src: GUESS (low)
    apSaveGameBuffer->SaveDataEndian(&base->unk10, 4u);
    apSaveGameBuffer->SaveDataEndian(&base->unk14, 4u);
    AITimer_SaveGame(&base->timer, apSaveGameBuffer);
    return CombatBehaviorThread_Save(apSaveGameBuffer, base->currentThread);
}
