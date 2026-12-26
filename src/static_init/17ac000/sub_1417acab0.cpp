// name: Setting_sMapWorldDefaultWorldSpace_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc558 is the setting "sMapWorldDefaultWorldSpace:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc558[];

extern "C" void sub_1417acab0() {
    DestroySetting<IniSettings>(DAT_1420bc558);
}
