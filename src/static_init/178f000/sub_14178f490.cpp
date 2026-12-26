// name: Setting_bUseWaterShader_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3740 is the setting "bUseWaterShader:Water")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3740[];

extern "C" void sub_14178f490() {
    DestroySetting<IniSettings>(DAT_1420b3740);
}
