// name: Setting_fSunYExtreme_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e970 is the setting "fSunYExtreme")
#include "types/SettingInit.h"
extern "C" char DAT_14209e970[];

extern "C" void sub_14174f080() {
    DestroySetting<GameSettings>(DAT_14209e970);
}
