// name: Setting_bUseBackgroundFileLoader_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5fc0 is the setting "bUseBackgroundFileLoader:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5fc0[];

extern "C" void sub_141795560() {
    DestroySetting<IniSettings>(DAT_1420b5fc0);
}
