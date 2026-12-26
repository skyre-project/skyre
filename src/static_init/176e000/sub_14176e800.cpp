// name: Setting_fClothingClassScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8610 is the setting "fClothingClassScale")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8610[];

extern "C" void sub_14176e800() {
    DestroySetting<GameSettings>(DAT_1420a8610);
}
