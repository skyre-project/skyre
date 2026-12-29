// name: Setting_iKillCamLevelOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f68 is the setting "iKillCamLevelOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7f68[];
extern "C" void dtor_14176d130();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055440() throw(...) {
    AddSetting<GameSettings>(iKillCamLevelOffset_Setting);
    crt_atexit(dtor_14176d130);
}
