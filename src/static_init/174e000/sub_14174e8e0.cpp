// name: Setting_fSecundaAngleFadeStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e670 is the setting "fSecundaAngleFadeStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e670[];

extern "C" void sub_14174e8e0() {
    DestroySetting<GameSettings>(fSecundaAngleFadeStart_Setting);
}
