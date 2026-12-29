// name: Setting_fPersuasionMaxInput_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8448 is the setting "fPersuasionMaxInput")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8448[];

extern "C" void sub_141772b80() {
    DestroySetting<GameSettings>(fPersuasionMaxInput_Setting);
}
