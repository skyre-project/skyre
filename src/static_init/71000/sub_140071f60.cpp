// name: Setting_sHairColor10_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acf78 is the setting "sHairColor10")
#include "types/SettingInit.h"
extern "C" char DAT_1420acf78[];
extern "C" void dtor_14177ff60();
extern "C" int atexit(void (*)());

extern "C" void sub_140071f60() throw(...) {
    AddSetting<GameSettings>(DAT_1420acf78);
    atexit(dtor_14177ff60);
}
