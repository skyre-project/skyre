// name: Setting_iFavoriteItemQueueSize_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc680 is the setting "iFavoriteItemQueueSize:Interface")
// sub_1400c2ed0 (SkyrimSE.exe 1.7.104.0, 162 bytes): builds the handler, which registers itself for its events, and has it
// destroyed when the game ends.
#include <stdlib.h>
#include "favorite_attack_handler.h"
#include "global_names.h"  // global names
extern "C" {
void ShoutAttack_RegisterSink(void* handler) throw(...);
void dtor_1417acbb0();
extern const char vtbl_141988130[];                                 // handler vftable
extern favorite_attack_handler::Handler<ShoutAttack_RegisterSink> DAT_1420bc6d8;
}

extern "C" void sub_1400c2ed0() throw(...) {
    typedef favorite_attack_handler::Handler<ShoutAttack_RegisterSink> Handler;
    g_FavoriteItemHandler_TESShout_ShoutAttack_Event.Handler::Handler(vtbl_141988130);
    atexit(dtor_1417acbb0);
}
