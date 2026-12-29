// name: Setting_uiProjectileUpdateBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b94e8 is the setting "uiProjectileUpdateBatch:JobList")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b94e8[];

extern "C" void sub_1417a0a30() {
    DestroySetting<IniSettings>(uiProjectileUpdateBatch_JobList_Setting);
}
