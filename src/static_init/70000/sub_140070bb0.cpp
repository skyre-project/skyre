// name: Setting_sEquipItemOnPlayer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abeb0 is the setting "sEquipItemOnPlayer")
#include "types/SettingInit.h"
extern "C" char DAT_1420abeb0[];
extern "C" void dtor_14177f150();
extern "C" int atexit(void (*)());

extern "C" void sub_140070bb0() throw(...) {
    AddSetting<GameSettings>(DAT_1420abeb0);
    atexit(dtor_14177f150);
}
