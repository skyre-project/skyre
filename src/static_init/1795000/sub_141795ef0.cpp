// name: Setting_iRetainDirectoryStringTable_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6008 is the setting "iRetainDirectoryStringTable:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6008[];

extern "C" void sub_141795ef0() {
    DestroySetting<IniSettings>(iRetainDirectoryStringTable_Archive_Setting);
}
