// name: Setting_iDaysToRespawnVendor_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209c648 is the setting "iDaysToRespawnVendor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209c648[];
extern "C" void Setting_iDaysToRespawnVendor_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001f9f0() throw(...) {
    AddSetting<GameSettings>(iDaysToRespawnVendor_Setting);
    crt_atexit(Setting_iDaysToRespawnVendor_AtExit);
}
