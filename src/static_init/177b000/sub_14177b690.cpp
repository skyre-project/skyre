// name: Setting_iHairColor04_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad068 is the setting "iHairColor04")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad068[];

extern "C" void sub_14177b690() {
    DestroySetting<GameSettings>(DAT_1420ad068);
}
