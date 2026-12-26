// name: Setting_iRetainDirectoryStringTable_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6008 is the setting "iRetainDirectoryStringTable:Archive")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6008[];

extern "C" void sub_141795ef0() {
    DestroySetting<IniSettings>(DAT_1420b6008);
}
