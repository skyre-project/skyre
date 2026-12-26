// name: Setting_iFavorConfidantValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f3c0 is the setting "iFavorConfidantValue")
#include "types/SettingInit.h"
extern "C" char DAT_14209f3c0[];

extern "C" void sub_1417573d0() {
    DestroySetting<GameSettings>(DAT_14209f3c0);
}
