// name: Setting_sHarvest_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aece8 is the setting "sHarvest")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aece8[];
extern "C" void dtor_141780410();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400725f0() throw(...) {
    AddSetting<GameSettings>(sHarvest_Setting);
    crt_atexit(dtor_141780410);
}
