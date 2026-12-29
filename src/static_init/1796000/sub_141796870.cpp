// name: Setting_sResourceArchiveListBeta_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b59c0 is the setting "sResourceArchiveListBeta:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b59c0[];

extern "C" void sub_141796870() {
    DestroySetting<IniSettings>(sResourceArchiveListBeta_Archive_Setting);
}
