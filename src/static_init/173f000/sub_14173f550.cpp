// name: Setting_uInterior_Cell_Buffer_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077748 is the setting "uInterior Cell Buffer:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077748[];

extern "C" void sub_14173f550() {
    DestroySetting<IniSettings>(uInterior_Cell_Buffer_General_Setting);
}
