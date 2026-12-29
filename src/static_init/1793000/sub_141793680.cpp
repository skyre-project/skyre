// name: Setting_sSaveGameScreenshotName_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b53f0 is the setting "sSaveGameScreenshotName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b53f0[];

extern "C" void sub_141793680() {
    DestroySetting<IniSettings>(sSaveGameScreenshotName_Setting);
}
