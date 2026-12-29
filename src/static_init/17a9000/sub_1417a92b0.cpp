// name: Setting_fUIMistModel_RotateZ_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb470 is the setting "fUIMistModel_RotateZ_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb470[];

extern "C" void sub_1417a92b0() {
    DestroySetting<IniSettings>(fUIMistModel_RotateZ_G_Interface_Setting);
}
