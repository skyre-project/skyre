// name: Setting_fMapWorldTargetTransitionTime_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc540 is the setting "fMapWorldTargetTransitionTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc540[];

extern "C" void sub_1417ac610() {
    DestroySetting<IniSettings>(fMapWorldTargetTransitionTime_Setting);
}
