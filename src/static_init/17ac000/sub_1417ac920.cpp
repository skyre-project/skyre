// name: Setting_fMapWorldTransitionHeight_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc570 is the setting "fMapWorldTransitionHeight:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc570[];

extern "C" void sub_1417ac920() {
    DestroySetting<IniSettings>(fMapWorldTransitionHeight_MapMenu_Setting);
}
