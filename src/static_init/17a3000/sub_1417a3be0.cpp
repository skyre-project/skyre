// name: Setting_fCameraCasterBleedOutSize_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba448 is the setting "fCameraCasterBleedOutSize:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba448[];

extern "C" void sub_1417a3be0() {
    DestroySetting<IniSettings>(DAT_1420ba448);
}
