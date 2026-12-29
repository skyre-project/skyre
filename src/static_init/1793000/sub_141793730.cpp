// name: Setting_bAllowProfileTransfer_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5468 is the setting "bAllowProfileTransfer:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5468[];

extern "C" void sub_141793730() {
    DestroySetting<IniSettings>(bAllowProfileTransfer_SaveGame_Setting);
}
