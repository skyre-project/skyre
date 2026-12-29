// name: Setting_iRetainFilenameStringTable_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6020 is the setting "iRetainFilenameStringTable:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6020[];

extern "C" void sub_141795f90() {
    DestroySetting<IniSettings>(iRetainFilenameStringTable_Archive_Setting);
}
