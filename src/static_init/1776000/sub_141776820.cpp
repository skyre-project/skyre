// name: Setting_iPlayerCustomClass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9918 is the setting "iPlayerCustomClass")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9918[];

extern "C" void sub_141776820() {
    DestroySetting<GameSettings>(DAT_1420a9918);
}
