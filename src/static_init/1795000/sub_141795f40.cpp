// name: Setting_iRetainFilenameOffsetTable_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6038 is the setting "iRetainFilenameOffsetTable:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6038[];

extern "C" void sub_141795f40() {
    DestroySetting<IniSettings>(iRetainFilenameOffsetTable_Archive_Setting);
}
