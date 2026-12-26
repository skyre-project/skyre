// name: Setting_fCameraCasterTargetSize_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba430 is the setting "fCameraCasterTargetSize:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba430[];

extern "C" void sub_1417a3c80() {
    DestroySetting<IniSettings>(DAT_1420ba430);
}
