// name: Setting_iMessIntactLimbExplodeBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6be8 is the setting "iMessIntactLimbExplodeBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6be8[];
extern "C" void dtor_14176d270();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055600() throw(...) {
    AddSetting<GameSettings>(iMessIntactLimbExplodeBonus_Setting);
    crt_atexit(dtor_14176d270);
}
