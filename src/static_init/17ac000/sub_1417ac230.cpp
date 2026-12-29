// name: Setting_fMapWorldYawRange_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc400 is the setting "fMapWorldYawRange:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc400[];

extern "C" void sub_1417ac230() {
    DestroySetting<IniSettings>(fMapWorldYawRange_MapMenu_Setting);
}
