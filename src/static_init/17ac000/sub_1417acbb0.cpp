// name: InitFavoriteShoutHandlerStatics  // src: GUESS (confidence: medium) (swaps vtables to FavoriteShoutHandler then ShoutAttack event sink; resets shout globals in a static-)
// sub_1417acbb0: swap vtable to FavoriteShoutHandler, init/cleanup shout globals, finish with BSTEventSink<ShoutAttack::Event> vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141988130[];
extern "C" char DAT_141915ce8[];
extern "C" void* DAT_1420bc6d8;
extern "C" void* DAT_1420bc6e0;
extern "C" int DAT_1420bc6f0;
extern "C" void ShoutAttack_NotifyEventSource(void*);  // 14073e4b0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void** sub_1417acbb0() {
    try {
        g_FavoriteItemHandler_TESShout_ShoutAttack_Event = FavoriteShoutHandler_vftable;
        ShoutAttack_NotifyEventSource(&g_FavoriteItemHandler_TESShout_ShoutAttack_Event);
        if (g_InitFavoriteShoutHandlerStatics_data) {
            BSTArrayHeapAllocator_Deallocate(&g_InitFavoriteShoutHandlerStatics_data);
            g_Journal_StatsTab_LoadGame_BSTArrayBase_3 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        g_FavoriteItemHandler_TESShout_ShoutAttack_Event = BSTEventSink_ShoutAttack_Event_vftable;
        return (void**)BSTEventSink_ShoutAttack_Event_vftable;
    } catch (...) {
        throw;
    }
}
