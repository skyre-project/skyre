// name: Setting_sTraitsTitle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abf88 is the setting "sTraitsTitle")
#include "types/SettingInit.h"
extern "C" char desc_1420abf88[];
extern "C" void dtor_141788570();
extern "C" int atexit(void (*)());

extern "C" void sub_14007db10() throw(...) {
    AddSetting<GameSettings>(desc_1420abf88);
    atexit(dtor_141788570);
}
