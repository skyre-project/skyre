// name: Setting_fMapLocalHeight_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079f50 is the setting "fMapLocalHeight:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_142079f50[];

extern "C" void sub_141743990() {
    DestroySetting<IniSettings>(DAT_142079f50);
}
