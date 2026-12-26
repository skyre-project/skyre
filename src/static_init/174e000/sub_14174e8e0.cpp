// name: Setting_fSecundaAngleFadeStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e670 is the setting "fSecundaAngleFadeStart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e670[];

extern "C" void sub_14174e8e0() {
    DestroySetting<GameSettings>(DAT_14209e670);
}
