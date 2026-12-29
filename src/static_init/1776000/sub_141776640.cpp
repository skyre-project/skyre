// name: Setting_iPersuasionInner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8340 is the setting "iPersuasionInner")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8340[];

extern "C" void sub_141776640() {
    DestroySetting<GameSettings>(iPersuasionInner_Setting);
}
