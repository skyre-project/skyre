// name: Setting_uiProjectileUpdateThread_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9500 is the setting "uiProjectileUpdateThread:JobList")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9500[];

extern "C" void sub_1417a0a80() {
    DestroySetting<IniSettings>(DAT_1420b9500);
}
