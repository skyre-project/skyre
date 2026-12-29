// name: Setting_sControlsRemapFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccd28 is the setting "sControlsRemapFile")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccd28[];

extern "C" void sub_1417b1260() {
    DestroySetting<IniSettings>(sControlsRemapFile_Setting);
}
