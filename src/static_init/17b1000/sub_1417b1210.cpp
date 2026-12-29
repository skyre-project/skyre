// name: Setting_sControlsDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccd10 is the setting "sControlsDefinitionFile")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccd10[];

extern "C" void sub_1417b1210() {
    DestroySetting<IniSettings>(sControlsDefinitionFile_Setting);
}
