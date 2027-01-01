// CombatMagicCasterReanimate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterReanimate.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatMagicCasterReanimate.cpp.
#include "types/CombatMagicCasterReanimate.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/CombatBlackboard.h"
#include "types/MagicItem.h"
#include "types/CombatInventoryItemMagicT.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct Actor;
struct CombatController;
struct CombatInventoryItemMagicT;
struct MagicItem;
namespace {
// Struct_1408377d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408377d0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int valueOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408377d0_node) == 0x18, "Struct_1408377d0_node layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" char CombatMagicCaster_CheckCost(void* a, CombatInventoryItemMagicT* b);  // 140833660
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* a, MagicItem* b);  // 1408338f0
extern "C" unsigned int* CombatMagicCasterReanimate_FindTarget(void* out, const CombatController* a, void* b);  // 140837d80
extern "C" char DAT_143254a40[];
extern "C" char DAT_14324430c[];
namespace {
struct Key {
    unsigned id;
    unsigned pad;
    char* p;
};
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}

// sub_1408377d0  name: CombatMagicCasterReanimate::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterReanimate@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// static
bool CombatMagicCasterReanimate::CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(1408377d0);
    RefGuard g;  // src: GUESS (medium) (releases the resolved handle on every exit)
    g.p = 0;
    bool result = false;  // src: GUESS (medium)
    unsigned handleId;  // src: GUESS (medium)
    Actor* handleObj;  // src: GUESS (medium) [retyped handleObj -> Actor: GUESS (confidence: medium), read off the code]
    if (apCombatController->cacheCount) {
        handleObj = (Actor*)*(char**)&apCombatController->cachedAttacker;
        handleId = 0;
    } else {
        handleId = apCombatController->attackerHandle;
        handleObj = 0;
    }
    Key h;  // src: GUESS (medium) (handle key passed to BSPointerHandle::get)
    h.id = handleId;
    h.p = (char*)handleObj;
    char* resolved[2];  // src: GUESS (low)
    resolved[0] = 0;
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &resolved[0]);
        g.p = resolved[0];
        handleObj = (Actor*)resolved[0];
    }
    resolved[1] = (char*)handleObj;
    if (!(unsigned char)CombatController_IsFleeing(apCombatController) && (handleObj->actorState1.lifeState & 0x1E00000) != 0x800000) {
        CombatBlackboard* world = (CombatBlackboard*)*(char**)&apCombatController->blackboard;  // src: GUESS (low)
        u64 zeroKey = 0;  // src: GUESS (low)
        unsigned hashVal;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&hashVal, reinterpret_cast<unsigned long long>(MagicReanimateRestrictionTimerKey));
        char* bucket = (char*)world->map.entries;  // src: GUESS (low)
        float* pos;  // src: GUESS (low)
        if (bucket) {
            Struct_1408377d0_node* node = &((Struct_1408377d0_node*)bucket)[(hashVal & (unsigned)(world->map.capacity - 1))];  // src: GUESS (low)
            bool i;  // src: GUESS (low) (loop-termination flag over the bucket chain)
            for (i = node->next == nullptr; !i; i = (char*)node == (char*)world->map.sentinel) {
                if (node->key == reinterpret_cast<unsigned long long>(MagicReanimateRestrictionTimerKey)) {
                    pos = (float*)((char*)world->stackBuffer + node->valueOffset);
                    goto LABEL_15;
                }
                node = (Struct_1408377d0_node*)node->next;
            }
        }
        zeroKey = 0;
        pos = (float*)&zeroKey;
    LABEL_15:
        if ((float)(*(float*)AITimer_fTimer - *pos) > pos[1]) {
            if (CombatMagicCaster_CheckCost(apCombatController, apMagicItem)) {
                MagicItem* targetVal = apMagicItem->GetMagic();  // src: GUESS (low)
                if (!CombatMagicCaster_CheckAlreadyCast_338f0(handleObj, targetVal)) {
                    alignas(8) char statBuf[4];  // sub_140837d80 stores a dword // src: GUESS (low)
                    result = *CombatMagicCasterReanimate_FindTarget(statBuf, apCombatController, apMagicItem) != 0;
                }
            }
        }
    }
    return result;
}
