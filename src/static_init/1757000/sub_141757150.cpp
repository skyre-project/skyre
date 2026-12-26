// name: Setting_iDetectEventLightLevelExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209efd0 is the setting "iDetectEventLightLevelExterior")
#include "types/SettingInit.h"
extern "C" char DAT_14209efd0[];

extern "C" void sub_141757150() {
    DestroySetting<GameSettings>(DAT_14209efd0);
}
