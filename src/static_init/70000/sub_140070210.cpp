// name: Setting_sEffectsListDisplayHour_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aefb8 is the setting "sEffectsListDisplayHour")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aefb8[];
extern "C" void dtor_14177ea70();
extern "C" int atexit(void (*)());

extern "C" void sub_140070210() throw(...) {
    AddSetting<GameSettings>(sEffectsListDisplayHour_Setting);
    atexit(dtor_14177ea70);
}
