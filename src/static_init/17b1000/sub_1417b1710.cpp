// name: Setting_sKeyboardDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ce568 is the setting "sKeyboardDefinitionFile")
#include "types/SettingInit.h"
extern "C" char DAT_1420ce568[];

extern "C" void sub_1417b1710() {
    DestroySetting<IniSettings>(DAT_1420ce568);
}
