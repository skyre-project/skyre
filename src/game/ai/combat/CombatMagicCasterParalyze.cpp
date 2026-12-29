// CombatMagicCasterParalyze: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterParalyze.h
#include "types/CombatController.h"
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatMagicCasterParalyze.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(void* self, void* apCombatController);  // 1408339f0
extern "C" bool CombatMagicCaster_CheckAlreadyCast_33bb0(void* self, void* combatController);  // 140833bb0
extern "C" __int64 BSTPointerHashMap_FindOrInsert(__int64, void*, void*);  // 14084a5b0
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a2fb0;
extern "C" char DAT_143254a50[];
extern "C" char DAT_141953718[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int DAT_143254734;
extern "C" unsigned DAT_143254730;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned int BSCRC32_Hash(const char* s /* src: GUESS (high) hashed key string */);
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (medium) init guard word */);
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (medium) init guard word */);

// sub_140838230  name: CombatMagicCasterParalyze::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// sub_140838230: returns sub_1408339f0(a1,a2) && !sub_140833bb0(a1,a2)
unsigned int CombatMagicCasterParalyze::CheckStartCast_140838230(CombatController* target /* src: GUESS (low) */) {
    SKD_FN(140838230);
    if (!CombatMagicCaster_CheckStartCast_339f0(this, target))
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(!CombatMagicCaster_CheckAlreadyCast_33bb0(this, target));
}

// sub_1408382a0  name: CombatMagicCasterParalyze::NotifyStopCast  // src: COMMONLIB (vtable slot 0xc: void NotifyStopCast(CombatController* a_combatController) override)
// sub_1408382a0: forwards (a2->+0x18, &DAT_143254a50, {DAT_14324430c, DAT_1420a2fb0}) to sub_14084a5b0
void CombatMagicCasterParalyze::NotifyStopCast(CombatController* combatController__p /* src: COMMONLIB (vtable slot 0xc parameter a_combatController) */) {
    SKD_FN(1408382a0);
    CombatController* combatController = combatController__p;
    float args[2];  // src: GUESS (medium) (two float values passed by address to the callee)
    __int64 target = (long long)combatController->blackboard;  // src: GUESS (low) (field at +0x18 of the controller)
    args[0] = AITimer_fTimer;
    args[1] = fCombatMagicParalyzeRestrictTime;
    return (void)(BSTPointerHashMap_FindOrInsert(target, MagicParalyzeRestrictionTimerKey, args));
}

// sub_140840cd0  name: CombatMagicCasterParalyze::~CombatMagicCasterParalyze  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterParalyze() override)
CombatMagicCasterParalyze* CombatMagicCasterParalyze::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140840cd0);
    *(void**)this = CombatMagicCaster_vftable;
    // member at +0x10 is a refcounted object, released below
    CombatInventoryItemMagic* refHolder = this->inventoryItem;  // src: GUESS (medium)
    if (refHolder && _InterlockedExchangeAdd((volatile long*)refHolder + 2, 0xFFFFFFFF) == 1)
        refHolder->DeleteThis();
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140850b70  name: CombatMagicCasterParalyze::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterParalyze@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
unsigned CombatMagicCasterParalyze::GetObjectType_140850b70() {
    SKD_FN(140850b70);
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this module
        char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium) per-thread storage block
        unsigned epochOffset = 0x2a08;  // src: GUESS (medium) per-thread offset of the epoch entry
        // Fast path: cached value is valid once the guard epoch has passed.
        if (CombatMagicCasterParalyze_GetObjectType_50b70_guard <= *(int*)(tlsBlock[tlsIndex] + epochOffset))
            return CombatMagicCasterParalyze_GetObjectType_50b70_static_int;
        crt_Init_thread_header(&CombatMagicCasterParalyze_GetObjectType_50b70_guard);
        if (CombatMagicCasterParalyze_GetObjectType_50b70_guard != -1)
            return CombatMagicCasterParalyze_GetObjectType_50b70_static_int;
        CombatMagicCasterParalyze_GetObjectType_50b70_static_int = BSCRC32_Hash("CombatMagicCasterParalyze");
        crt_Init_thread_footer(&CombatMagicCasterParalyze_GetObjectType_50b70_guard);
        return CombatMagicCasterParalyze_GetObjectType_50b70_static_int;
    } catch (...) {
        throw;
    }
}
