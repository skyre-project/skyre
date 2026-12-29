// name: Setting_bDoRadialBlur_Imagespace_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9110 is the setting "bDoRadialBlur:Imagespace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9110[];

extern "C" void sub_1417c67e0() {
    DestroySetting<IniSettings>(bDoRadialBlur_Imagespace_Setting);
}
