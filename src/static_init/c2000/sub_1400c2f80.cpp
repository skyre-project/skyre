// name: Setting_iFavoriteItemQueueSize_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc680 is the setting "iFavoriteItemQueueSize:Interface")
// sub_1400c2f80 (SkyrimSE.exe 1.7.104.0, 162 bytes): builds the handler, which registers itself for its events, and has it
// destroyed when the game ends.
#include <stdlib.h>
#include "favorite_attack_handler.h"
#include "global_names.h"  // global names
extern "C" {
void SpellAttack_RegisterSink(void* handler) throw(...);
void dtor_1417acc30();
extern const char vtbl_141988100[];                                 // handler vftable
extern favorite_attack_handler::Handler<SpellAttack_RegisterSink> DAT_1420bc6b8;
}

extern "C" void sub_1400c2f80() throw(...) {
    typedef favorite_attack_handler::Handler<SpellAttack_RegisterSink> Handler;
    g_FavoriteItemHandler_MagicItem_SpellAttack_Event.Handler::Handler(vtbl_141988100);
    atexit(dtor_1417acc30);
}
