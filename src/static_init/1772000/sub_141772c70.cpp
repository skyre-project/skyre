// name: Setting_fPersuasionMinInput_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8460 is the setting "fPersuasionMinInput")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8460[];

extern "C" void sub_141772c70() {
    DestroySetting<GameSettings>(fPersuasionMinInput_Setting);
}
