// name: Setting_sControlsDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ce8a0 is the setting "sControlsDefinitionFile")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ce8a0[];

extern "C" void sub_1417b1860() {
    DestroySetting<IniSettings>(sControlsDefinitionFile_Setting_2);
}
