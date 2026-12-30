// name: UpdateNearbyCombatTargets  // src: GUESS (confidence: low) (iterates handle table, checks distance and detection level, adds hostiles to player's CombatGroup)
#include "array_element.h"
#include "types/Struct_140818d90.h"
#include "types/_nested.h"
#include "types/Struct_1406c6e80.h"
#include "types/CombatController.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140779090_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140779090_unk20_el {
    unsigned int memberHandle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
static_assert(sizeof(Struct_140779090_unk20_el) == 0xC, "Struct_140779090_unk20_el layout");
}

struct Actor;
struct Character;
struct NiTPrimitiveArray;
struct TESObjectREFR;

namespace {
// Struct_140779090_DAT_1420a4530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140779090_DAT_1420a4530 {
    unsigned char _pad_0[0x8];
    float attackRange;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140779090_DAT_1420a4530) == 0xC, "Struct_140779090_DAT_1420a4530 layout");
}

namespace {
// Struct_140779090_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatGroup at the same offsets
struct Struct_140779090_entry {
    unsigned char _pad_0[0x20];
    void* memberArray;  // 20
    unsigned char _pad_28[0x8];
    unsigned int memberCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xA4];
    unsigned int searchCount;  // D8
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_140779090_entry) == 0xE0, "Struct_140779090_entry layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool CombatGroup_AddTarget(void* self, Actor* target);  // 140818870
extern "C" bool CombatGroup_IsTarget_18c50(void* self, Character* key);  // 140818c50
extern "C" unsigned long long CombatGroup_AddMember(void* self, Actor* newObj);  // 140818f00
extern "C" int* CombatManager_CreateCombatGroup(NiTPrimitiveArray* self);  // 140854230
extern "C" bool CombatUtilities_IsInAttackRange(Actor* self, TESObjectREFR* key, float range);  // 14086b3d0
extern "C" char DAT_1420a4530[];  // game setting; its float value at +8 (0x1420a4538, 512.0)

extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_143254a78;
extern "C" unsigned int DAT_143230774;
extern "C" float DAT_14324430c;
extern "C" char DAT_1420a4520[];

// sub_140779090: iterate table entries, filter/collect objects and refcount-release them.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140779090(clib::NiTArray<void>* table /* src: GUESS (medium) */, unsigned* counter /* src: GUESS (medium) */) {
    unsigned entryIdx = 0;  // src: GUESS (medium)
    for (entryIdx = 0; entryIdx < table->freeIdx; ++entryIdx) {
        char** entries = (char**)table->data;  // src: GUESS (medium)
        Struct_140779090_entry* entry = (Struct_140779090_entry*)entries[entryIdx];  // src: GUESS (medium)
        if (!entry) continue;
        if (!CombatGroup_IsTarget_18c50(entry, g_pPlayer)) continue;
        counter[1] += entry->memberCount;
        if (entry->searchCount != 0) continue;
        unsigned handleIdx = 0;  // src: GUESS (medium)
        for (handleIdx = 0; handleIdx < entry->memberCount; ++handleIdx) {
            unsigned handle = ARRAY_ELEMENT(Struct_140779090_unk20_el, entry->memberArray, handleIdx)->memberHandle;  // src: GUESS (medium)
            Actor* handleOut = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &handleOut);
            Actor* refr = handleOut;  // src: GUESS (medium)
            if (refr &&
                refr->IsInCombat() &&
                refr->currentCombatTarget == hPlayer) {
                CombatController* combatCtrl = refr->combatController;  // src: GUESS (low)
                Struct_1406c6e80* q = (Struct_1406c6e80*)combatCtrl->state;  // src: GUESS (low)
                if ((AITimer_fTimer - q->unk1C) < *(float*)fCombatActiveCombatantLastSeenTime &&
                    CombatUtilities_IsInAttackRange(refr, g_pPlayer, ((Struct_140779090_DAT_1420a4530*)Setting_fCombatActiveCombatantAttackRangeDistance)->attackRange)) {  // retail 0x1407791a4: xmm2 = [0x1420a4538]
                    ++*counter;
                }
                if ((int)g_pPlayer->RequestDetectionLevel(refr, 3) > 0) {
                    PlayerCharacter* player = g_pPlayer;  // src: GUESS (low)
                    Struct_140818d90* list = (Struct_140818d90*)*(char**)&player->combatGroup;  // src: GUESS (low)
                    if (!list) {
                        char* listNew = (char*)CombatManager_CreateCombatGroup((NiTPrimitiveArray*)pCombatManager);  // src: GUESS (low)
                        *(char**)&player->combatGroup = listNew;
                        CombatGroup_AddMember(listNew, player);
                        list = (Struct_140818d90*)*(char**)&player->combatGroup;
                    }
                    CombatGroup_AddTarget(list, refr);
                }
            }
            if (refr) {
                if ((_InterlockedDecrement((volatile long*)&refr->_refCount) & 0x3FF) == 0)
                    static_cast<BSHandleRefObject&>(*refr).DeleteThis();
            }
        }
    }
}
