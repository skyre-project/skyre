// name: Setting_sResourceArchiveList2_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b59a8 is the setting "sResourceArchiveList2:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b59a8[];

extern "C" void sub_1417967d0() {
    DestroySetting<IniSettings>(sResourceArchiveList2_Archive_Setting);
}
