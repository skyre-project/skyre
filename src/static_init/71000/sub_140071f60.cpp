// name: Setting_sHairColor10_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acf78 is the setting "sHairColor10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf78[];
extern "C" void dtor_14177ff60();
extern "C" int atexit(void (*)());

extern "C" void sub_140071f60() throw(...) {
    AddSetting<GameSettings>(sHairColor10_Setting);
    atexit(dtor_14177ff60);
}
