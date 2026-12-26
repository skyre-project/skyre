// name: Setting_fMapWorldTargetTransitionTime_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc540 is the setting "fMapWorldTargetTransitionTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc540[];

extern "C" void sub_1417ac610() {
    DestroySetting<IniSettings>(DAT_1420bc540);
}
