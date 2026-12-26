// name: Setting_fFreeCameraRunSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba220 is the setting "fFreeCameraRunSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba220[];

extern "C" void sub_1417a34a0() {
    DestroySetting<IniSettings>(DAT_1420ba220);
}
