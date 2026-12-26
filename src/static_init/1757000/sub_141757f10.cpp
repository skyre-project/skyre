// name: Setting_sFirstPersonSkeleton_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0380 is the setting "sFirstPersonSkeleton")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0380[];

extern "C" void sub_141757f10() {
    DestroySetting<GameSettings>(DAT_1420a0380);
}
