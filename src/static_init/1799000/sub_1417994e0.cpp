// name: Setting_iDetectionHighNumPicks_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b69b0 is the setting "iDetectionHighNumPicks")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b69b0[];

extern "C" void sub_1417994e0() {
    DestroySetting<IniSettings>(iDetectionHighNumPicks_Setting);
}
