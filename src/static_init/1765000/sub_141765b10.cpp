// name: Setting_fCoverFiredProjectileExpireTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4818 is the setting "fCoverFiredProjectileExpireTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4818[];

extern "C" void sub_141765b10() {
    DestroySetting<GameSettings>(fCoverFiredProjectileExpireTime_Setting);
}
