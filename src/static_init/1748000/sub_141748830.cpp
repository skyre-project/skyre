// name: Setting_fSeenDataUpdateRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b9d8 is the setting "fSeenDataUpdateRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b9d8[];

extern "C" void sub_141748830() {
    DestroySetting<GameSettings>(fSeenDataUpdateRadius_Setting);
}
