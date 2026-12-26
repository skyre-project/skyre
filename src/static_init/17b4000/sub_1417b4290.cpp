// name: Setting_fAngleMax_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c78 is the setting "fAngleMax:LookIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1c78[];

extern "C" void sub_1417b4290() {
    DestroySetting<IniSettings>(DAT_1420d1c78);
}
