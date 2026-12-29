// name: Setting_bUseBackgroundFileLoader_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5fc0 is the setting "bUseBackgroundFileLoader:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5fc0[];

extern "C" void sub_141795560() {
    DestroySetting<IniSettings>(bUseBackgroundFileLoader_BackgroundLoad_Setting);
}
