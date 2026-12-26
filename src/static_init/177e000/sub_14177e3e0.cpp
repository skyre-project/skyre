// name: Setting_sDialogSubtitles_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2b0 is the setting "sDialogSubtitles")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae2b0[];

extern "C" void sub_14177e3e0() {
    DestroySetting<GameSettings>(DAT_1420ae2b0);
}
