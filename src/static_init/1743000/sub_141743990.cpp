// name: Setting_fMapLocalHeight_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079f50 is the setting "fMapLocalHeight:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079f50[];

extern "C" void sub_141743990() {
    DestroySetting<IniSettings>(fMapLocalHeight_MapMenu_Setting);
}
