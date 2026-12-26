// name: Setting_sShoutAdded_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abf58 is the setting "sShoutAdded")
#include "types/SettingInit.h"
extern "C" char desc_1420abf58[];
extern "C" void dtor_141787490();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c370() throw(...) {
    AddSetting<GameSettings>(desc_1420abf58);
    atexit(dtor_141787490);
}
