// name: Setting_fSecundaAngleShadowEarlyFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e6a0 is the setting "fSecundaAngleShadowEarlyFade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e6a0[];

extern "C" void sub_14174e930() {
    DestroySetting<GameSettings>(fSecundaAngleShadowEarlyFade_Setting);
}
