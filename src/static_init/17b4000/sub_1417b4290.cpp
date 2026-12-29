// name: Setting_fAngleMax_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c78 is the setting "fAngleMax:LookIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1c78[];

extern "C" void sub_1417b4290() {
    DestroySetting<IniSettings>(fAngleMax_LookIK_Setting);
}
