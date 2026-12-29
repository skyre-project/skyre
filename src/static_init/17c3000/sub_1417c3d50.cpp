// name: Setting_fIBLFBloomIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8610 is the setting "fIBLFBloomIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8610[];

extern "C" void sub_1417c3d50() {
    DestroySetting<IniSettings>(fIBLFBloomIntensity_Display_Setting);
}
