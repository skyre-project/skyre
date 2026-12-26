// name: Setting_fCharControllerCheckHeightOffset_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba460 is the setting "fCharControllerCheckHeightOffset:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba460[];

extern "C" void sub_1417a3cd0() {
    DestroySetting<IniSettings>(DAT_1420ba460);
}
