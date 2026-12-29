// name: Setting_iMessCrippledLimbExplodeBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c00 is the setting "iMessCrippledLimbExplodeBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c00[];
extern "C" void dtor_14176d1d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055520() throw(...) {
    AddSetting<GameSettings>(iMessCrippledLimbExplodeBonus_Setting);
    crt_atexit(dtor_14176d1d0);
}
