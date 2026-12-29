// name: Setting_sGamepadDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccd68 is the setting "sGamepadDefinitionFile")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccd68[];

extern "C" void sub_1417b14e0() {
    DestroySetting<IniSettings>(sGamepadDefinitionFile_Setting);
}
