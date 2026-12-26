// name: Setting_fMinCurrentZoom_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba568 is the setting "fMinCurrentZoom:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba568[];

extern "C" void sub_1417a40e0() {
    DestroySetting<IniSettings>(DAT_1420ba568);
}
