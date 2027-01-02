// name: Setting_iFavoriteItemQueueSize_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc680 is the setting "iFavoriteItemQueueSize:Interface")
// sub_1400c3030 (SkyrimSE.exe 1.7.104.0, 162 bytes): builds the handler, which registers itself for its events, and has it
// destroyed when the game ends.
#include <stdlib.h>
#include "favorite_attack_handler.h"
#include "global_names.h"  // global names
extern "C" {
void WeaponAttack_RegisterSink(void* handler) throw(...);
void dtor_1417accb0();
extern const char vtbl_1419880b8[];                                 // handler vftable
extern favorite_attack_handler::Handler<WeaponAttack_RegisterSink> DAT_1420bc698;
}

extern "C" void sub_1400c3030() throw(...) {
    typedef favorite_attack_handler::Handler<WeaponAttack_RegisterSink> Handler;
    g_FavoriteItemHandler_TESObjectWEAP_WeaponAttack_Event.Handler::Handler(vtbl_1419880b8);
    atexit(dtor_1417accb0);
}
