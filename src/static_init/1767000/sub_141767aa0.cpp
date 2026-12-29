// name: Setting_fIronSightsDOFSwitchSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5370 is the setting "fIronSightsDOFSwitchSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5370[];

extern "C" void sub_141767aa0() {
    DestroySetting<GameSettings>(fIronSightsDOFSwitchSeconds_Setting);
}
