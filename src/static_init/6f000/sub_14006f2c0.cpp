// name: Setting_sCurrentObjective_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420addb8 is the setting "sCurrentObjective")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420addb8[];
extern "C" void dtor_14177df80();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f2c0() throw(...) {
    AddSetting<GameSettings>(sCurrentObjective_Setting);
    atexit(dtor_14177df80);
}
