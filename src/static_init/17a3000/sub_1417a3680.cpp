// name: Setting_fWorkbenchCameraPitch_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba298 is the setting "fWorkbenchCameraPitch:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba298[];

extern "C" void sub_1417a3680() {
    DestroySetting<IniSettings>(fWorkbenchCameraPitch_Camera_Setting);
}
