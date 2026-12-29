// name: Setting_fMinCurrentZoom_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba568 is the setting "fMinCurrentZoom:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba568[];

extern "C" void sub_1417a40e0() {
    DestroySetting<IniSettings>(fMinCurrentZoom_Camera_Setting);
}
