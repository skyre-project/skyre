// name: Setting_sDeleteLibraryModConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae838 is the setting "sDeleteLibraryModConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae838[];

extern "C" void sub_14177e1b0() {
    DestroySetting<GameSettings>(DAT_1420ae838);
}
