// name: Setting_bInvalidateOlderFiles_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6068 is the setting "bInvalidateOlderFiles:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6068[];

extern "C" void sub_1417951a0() {
    DestroySetting<IniSettings>(bInvalidateOlderFiles_Archive_Setting);
}
