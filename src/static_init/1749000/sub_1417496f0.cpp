// name: Setting_iWaterNoiseResolution_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bd88 is the setting "iWaterNoiseResolution:Water")
#include "types/SettingInit.h"
extern "C" char DAT_14207bd88[];

extern "C" void sub_1417496f0() {
    DestroySetting<IniSettings>(DAT_14207bd88);
}
