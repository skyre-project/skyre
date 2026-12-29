// name: Setting_fDragonMaxAngleBeforeTurn_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3e98 is the setting "fDragonMaxAngleBeforeTurn:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3e98[];

extern "C" void sub_141790940() {
    DestroySetting<IniSettings>(fDragonMaxAngleBeforeTurn_Camera_Setting);
}
