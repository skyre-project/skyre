// name: FavoriteWeaponHandler_StaticInit  // src: GUESS (confidence: medium) (swaps vptr of global object twice, resets holder, returns final vtable; comment names FavoriteWeapon)
// sub_1417accb0: FavoriteWeaponHandler static init/teardown thunk (vptr swap, holder reset).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419880b8[];
extern "C" char DAT_141988088[];
extern "C" void* DAT_1420bc698;
extern "C" void* DAT_1420bc6a0;
extern "C" unsigned DAT_1420bc6b0;

extern "C" void WeaponAttack_UnregisterSink(void* obj);  // 14073e450
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void** sub_1417accb0() {
    g_FavoriteItemHandler_TESObjectWEAP_WeaponAttack_Event = (void*)FavoriteWeaponHandler_vftable;
    WeaponAttack_UnregisterSink((void*)&g_FavoriteItemHandler_TESObjectWEAP_WeaponAttack_Event);
    if (g_FavoriteWeaponHandler_StaticInit_data) {
        BSTArrayHeapAllocator_Deallocate((void**)&g_FavoriteWeaponHandler_StaticInit_data);
        g_Journal_StatsTab_LoadGame_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    g_FavoriteItemHandler_TESObjectWEAP_WeaponAttack_Event = (void*)BSTEventSink_WeaponAttack_Event_vftable;
    return (void**)BSTEventSink_WeaponAttack_Event_vftable;
}
