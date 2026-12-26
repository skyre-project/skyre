// name: Setting_fDragonLandingForPlayerNavMeshSize_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7080 is the setting "fDragonLandingForPlayerNavMeshSize:GENERAL")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7080[];

extern "C" void sub_14179a300() {
    DestroySetting<IniSettings>(DAT_1420b7080);
}
