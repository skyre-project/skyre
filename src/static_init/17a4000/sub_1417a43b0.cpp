// name: Setting_fPitchZoomOutMaxDist_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba688 is the setting "fPitchZoomOutMaxDist:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba688[];

extern "C" void sub_1417a43b0() {
    DestroySetting<IniSettings>(fPitchZoomOutMaxDist_Camera_Setting);
}
