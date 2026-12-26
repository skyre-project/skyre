// name: Setting_fBribeBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a83b8 is the setting "fBribeBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a83b8[];

extern "C" void sub_14176e350() {
    DestroySetting<GameSettings>(DAT_1420a83b8);
}
