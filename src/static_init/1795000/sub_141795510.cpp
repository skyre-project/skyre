// name: Setting_bUseArchives_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b58a0 is the setting "bUseArchives:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b58a0[];

extern "C" void sub_141795510() {
    DestroySetting<IniSettings>(bUseArchives_Archive_Setting);
}
