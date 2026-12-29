// name: Setting_uiProjectileUpdateThread_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9500 is the setting "uiProjectileUpdateThread:JobList")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9500[];

extern "C" void sub_1417a0a80() {
    DestroySetting<IniSettings>(uiProjectileUpdateThread_JobList_Setting);
}
