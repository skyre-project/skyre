// name: Setting_fAILockDoorsSeenRecentlySeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a02a8 is the setting "fAILockDoorsSeenRecentlySeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a02a8[];

extern "C" void sub_1417501c0() {
    DestroySetting<GameSettings>(fAILockDoorsSeenRecentlySeconds_Setting);
}
