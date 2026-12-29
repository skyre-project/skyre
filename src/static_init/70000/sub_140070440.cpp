// name: Setting_sEffectsListDisplaySecs_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4d0 is the setting "sEffectsListDisplaySecs")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad4d0[];
extern "C" void dtor_14177ec00();
extern "C" int atexit(void (*)());

extern "C" void sub_140070440() throw(...) {
    AddSetting<GameSettings>(sEffectsListDisplaySecs_Setting);
    atexit(dtor_14177ec00);
}
