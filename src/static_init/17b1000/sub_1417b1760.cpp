// name: Setting_sMouseDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ce590 is the setting "sMouseDefinitionFile")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ce590[];

extern "C" void sub_1417b1760() {
    DestroySetting<IniSettings>(sMouseDefinitionFile_Setting);
}
