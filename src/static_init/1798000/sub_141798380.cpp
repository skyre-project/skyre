// name: Setting_bBackgroundLoadLipFiles_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6860 is the setting "bBackgroundLoadLipFiles:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6860[];

extern "C" void sub_141798380() {
    DestroySetting<IniSettings>(DAT_1420b6860);
}
