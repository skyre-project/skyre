// name: WeaponUtils::GetWeaponBoneName  // src: GUESS (confidence: high) (table from animationType to weaponSword, weaponDagger, weaponBow bone names; callers look up that node)
// sub_1402887e0 -- lazily-initialised table of 11 handle slots (8 bytes each) filled from
// the singleton returned by sub_1401544f0; returns the address of slot idx (clamped to the
// last slot when idx > 10).
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names
#include "types/Struct_1402887e0_unk10_el.h"
extern "C" char DAT_1431a56c0[];
extern "C" char DAT_1431a56c8[];
extern "C" char DAT_1431a56d0[];
extern "C" char DAT_1431a56d8[];
extern "C" char DAT_1431a56e0[];
extern "C" char DAT_1431a56e8[];
extern "C" char DAT_1431a56f0[];
extern "C" char DAT_1431a56f8[];
extern "C" char DAT_1431a5700[];
extern "C" char DAT_1431a5708[];
extern "C" char DAT_1431a5710[];
extern "C" char DAT_1431a5718;
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" void BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0
extern "C" void BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" void BSFixedString_Release(void* p);  // 140eb1100

namespace {
struct TmpHandle {
    void* p;
    __forceinline TmpHandle() : p(0) {}
    __forceinline ~TmpHandle() { BSFixedString_Release(&p); }
};
}

// Returns the address of slot idx; the table is filled once, on first use.
extern "C" char* sub_1402887e0(int idx /* src: GUESS (high) */) {
    long long index = idx;  // src: GUESS (medium)
    if (!g_Actor_GetCachedFixedStringSlot_flag) {
        g_Actor_GetCachedFixedStringSlot_flag = 1;
        BSFixedString_assign_b11e0(g_StaticInit_ReservedNodeNames_data, &FixedStrings_GetSingleton()->weapon);
        BSFixedString_assign_b11e0(g_Actor_GetCachedFixedStringSlot_data, &FixedStrings_GetSingleton()->weaponSword);
        BSFixedString_assign_b11e0(g_Actor_GetCachedFixedStringSlot_data_2, &FixedStrings_GetSingleton()->weaponDagger);
        BSFixedString_assign_b11e0(g_Actor_GetCachedFixedStringSlot_data_3, &FixedStrings_GetSingleton()->weaponAxe);
        BSFixedString_assign_b11e0(g_Actor_GetCachedFixedStringSlot_data_4, &FixedStrings_GetSingleton()->weaponMace);
        BSFixedString_assign_b11e0(g_Actor_GetCachedFixedStringSlot_data_5, &FixedStrings_GetSingleton()->weaponBack);
        BSFixedString_assign_b11e0(g_Actor_GetCachedFixedStringSlot_data_6, &FixedStrings_GetSingleton()->weaponBack);
        BSFixedString_assign_b11e0(g_Actor_GetCachedFixedStringSlot_data_7, &FixedStrings_GetSingleton()->weaponBow);
        BSFixedString_assign_b11e0(g_Actor_GetCachedFixedStringSlot_data_8, &FixedStrings_GetSingleton()->weapon);
        BSFixedString_assign_b11e0(g_Actor_GetCachedFixedStringSlot_data_9, &FixedStrings_GetSingleton()->weaponBow);
        TmpHandle t;  // src: GUESS (low)
        BSFixedString_MoveAssign(g_Actor_GetCachedFixedStringSlot_data_10, &t.p);
    }
    char* slot = (char*)&((Struct_1402887e0_unk10_el*)g_StaticInit_ReservedNodeNames_data)[index];  // src: GUESS (medium)
    if ((unsigned)index > 0xa) return g_Actor_GetCachedFixedStringSlot_data_10;  // clamp to last slot
    return slot;  // src: GUESS (low)
}
