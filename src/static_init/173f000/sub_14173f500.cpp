// name: Setting_uExterior_Cell_Buffer_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077760 is the setting "uExterior Cell Buffer:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077760[];

extern "C" void sub_14173f500() {
    DestroySetting<IniSettings>(uExterior_Cell_Buffer_General_Setting);
}
