// name: Setting_fPCBaseMagickaMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f10 is the setting "fPCBaseMagickaMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8f10[];

extern "C" void sub_141771960() {
    DestroySetting<GameSettings>(DAT_1420a8f10);
}
