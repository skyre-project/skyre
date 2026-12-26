// name: Setting_sAutoSaving_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac4f8 is the setting "sAutoSaving")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac4f8[];

extern "C" void sub_14177c770() {
    DestroySetting<GameSettings>(DAT_1420ac4f8);
}
