// name: Setting_fVATSSpreadMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a10 is the setting "fVATSSpreadMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7a10[];

extern "C" void sub_14176b290() {
    DestroySetting<GameSettings>(DAT_1420a7a10);
}
