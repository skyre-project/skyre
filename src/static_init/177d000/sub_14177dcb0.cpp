// name: Setting_sCraft_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa50 is the setting "sCraft")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afa50[];

extern "C" void sub_14177dcb0() {
    DestroySetting<GameSettings>(sCraft_Setting);
}
