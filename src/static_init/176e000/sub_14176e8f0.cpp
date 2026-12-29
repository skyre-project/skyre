// name: Setting_fCommentOnPlayerActionsTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8718 is the setting "fCommentOnPlayerActionsTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8718[];

extern "C" void sub_14176e8f0() {
    DestroySetting<GameSettings>(fCommentOnPlayerActionsTimer_Setting);
}
