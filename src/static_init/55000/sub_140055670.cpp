// name: Setting_iMessTargetedLimbExplodeBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c18 is the setting "iMessTargetedLimbExplodeBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c18[];
extern "C" void dtor_14176d2c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055670() throw(...) {
    AddSetting<GameSettings>(iMessTargetedLimbExplodeBonus_Setting);
    crt_atexit(dtor_14176d2c0);
}
