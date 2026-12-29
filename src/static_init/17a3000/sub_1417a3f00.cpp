// name: Setting_bReturnTo1stPersonFromVanity_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba700 is the setting "bReturnTo1stPersonFromVanity:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba700[];

extern "C" void sub_1417a3f00() {
    DestroySetting<IniSettings>(bReturnTo1stPersonFromVanity_Camera_Setting);
}
