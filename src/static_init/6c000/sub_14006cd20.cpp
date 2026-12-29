// name: Setting_sArmorRating_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afd68 is the setting "sArmorRating")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afd68[];
extern "C" void dtor_14177c4a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006cd20() throw(...) {
    AddSetting<GameSettings>(sArmorRating_Setting);
    atexit(dtor_14177c4a0);
}
