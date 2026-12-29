// name: Setting_sDialogSubtitles_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2b0 is the setting "sDialogSubtitles")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae2b0[];

extern "C" void sub_14177e3e0() {
    DestroySetting<GameSettings>(sDialogSubtitles_Setting);
}
