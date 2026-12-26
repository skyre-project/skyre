// name: Setting_iPersuasionInner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8340 is the setting "iPersuasionInner")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8340[];

extern "C" void sub_141776640() {
    DestroySetting<GameSettings>(DAT_1420a8340);
}
