// name: Setting_sAutoSaveDisabledDueToLackOfSpace_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac210 is the setting "sAutoSaveDisabledDueToLackOfSpace")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac210[];

extern "C" void sub_14177c720() {
    DestroySetting<GameSettings>(DAT_1420ac210);
}
