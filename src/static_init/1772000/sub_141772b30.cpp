// name: Setting_fPersuasionMaxDisposition_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8430 is the setting "fPersuasionMaxDisposition")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8430[];

extern "C" void sub_141772b30() {
    DestroySetting<GameSettings>(fPersuasionMaxDisposition_Setting);
}
