// name: Setting_bTreesReceiveShadows_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b0a78 is the setting "bTreesReceiveShadows:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0a78[];

extern "C" void sub_14178a4a0() {
    DestroySetting<IniPrefSettings>(DAT_1420b0a78);
}
