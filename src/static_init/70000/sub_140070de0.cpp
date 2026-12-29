// name: Setting_sFailShouting_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af018 is the setting "sFailShouting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af018[];
extern "C" void dtor_14177f2e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140070de0() throw(...) {
    AddSetting<GameSettings>(sFailShouting_Setting);
    atexit(dtor_14177f2e0);
}
