// name: Setting_fSurvTorchBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1580 is the setting "fSurvTorchBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1580[];

extern "C" void sub_141756570() {
    DestroySetting<GameSettings>(DAT_1420a1580);
}
