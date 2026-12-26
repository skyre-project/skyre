// name: Setting_sControlsDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ce8a0 is the setting "sControlsDefinitionFile")
#include "types/SettingInit.h"
extern "C" char DAT_1420ce8a0[];

extern "C" void sub_1417b1860() {
    DestroySetting<IniSettings>(DAT_1420ce8a0);
}
