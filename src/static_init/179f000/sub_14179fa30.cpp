// name: Setting_iMountedGestureAttackBuffer_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b89c8 is the setting "iMountedGestureAttackBuffer:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b89c8[];

extern "C" void sub_14179fa30() {
    DestroySetting<IniSettings>(iMountedGestureAttackBuffer_Controls_Setting);
}
