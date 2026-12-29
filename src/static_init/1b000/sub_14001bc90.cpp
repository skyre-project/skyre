// name: Setting_iWaterNoiseResolution_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bd88 is the setting "iWaterNoiseResolution:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bd88[];
extern "C" void Setting_iWaterNoiseResolution_Water_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001bc90() throw(...) {
    AddSetting<IniSettings>(iWaterNoiseResolution_Water_Setting);
    crt_atexit(Setting_iWaterNoiseResolution_Water_AtExit);
}
