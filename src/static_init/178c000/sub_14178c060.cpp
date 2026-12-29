// name: Setting_iXPLevelKillNPCVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b24d8 is the setting "iXPLevelKillNPCVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b24d8[];

extern "C" void sub_14178c060() {
    DestroySetting<GameSettings>(iXPLevelKillNPCVeryEasy_Setting);
}
