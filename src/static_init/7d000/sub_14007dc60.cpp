// name: Setting_sUnequipItemOnPlayer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abec8 is the setting "sUnequipItemOnPlayer")
#include "types/SettingInit.h"
extern "C" char desc_1420abec8[];
extern "C" void dtor_141788660();
extern "C" int atexit(void (*)());

extern "C" void sub_14007dc60() throw(...) {
    AddSetting<GameSettings>(desc_1420abec8);
    atexit(dtor_141788660);
}
