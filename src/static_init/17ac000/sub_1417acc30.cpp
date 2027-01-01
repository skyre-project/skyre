// name: FavoriteSpellHandler_StaticInit  // src: GUESS (confidence: medium) (static initializer; sets vtable-like global, registers handler via sub_1407ad400, tears down holder,)
// sub_1417acc30: FavoriteSpellHandler static init; registers handler, tears down holder, sets BSTEventSink vtable
#include "global_names.h"  // global names
extern "C" void SpellAttack_UnregisterSink(void* self);  // 1407ad400
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" char DAT_141988100[];
extern "C" char DAT_1419880d0[];
extern "C" void* DAT_1420bc6b8;
extern "C" void* DAT_1420bc6c0;
extern "C" unsigned int DAT_1420bc6d0;

extern "C" void** sub_1417acc30() {
    g_FavoriteItemHandler_MagicItem_SpellAttack_Event = (void*)FavoriteSpellHandler_vftable;
    SpellAttack_UnregisterSink((void*)&g_FavoriteItemHandler_MagicItem_SpellAttack_Event);
    if (g_FavoriteSpellHandler_StaticInit_data != 0) {
        BSTArrayHeapAllocator_Deallocate((void**)&g_FavoriteSpellHandler_StaticInit_data);
        g_Journal_StatsTab_LoadGame_BSTArrayBase_2 = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor((void*)&g_FavoriteSpellHandler_StaticInit_data);
    g_FavoriteItemHandler_MagicItem_SpellAttack_Event = (void*)BSTEventSink_SpellAttack_Event_vftable;
    return (void**)BSTEventSink_SpellAttack_Event_vftable;
}
