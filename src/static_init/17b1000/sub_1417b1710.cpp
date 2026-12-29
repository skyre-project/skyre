// name: Setting_sKeyboardDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ce568 is the setting "sKeyboardDefinitionFile")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ce568[];

extern "C" void sub_1417b1710() {
    DestroySetting<IniSettings>(sKeyboardDefinitionFile_Setting);
}
