// name: Setting_fSecundaAngleFadeEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e688 is the setting "fSecundaAngleFadeEnd")
#include "types/SettingInit.h"
extern "C" char DAT_14209e688[];

extern "C" void sub_14174e890() {
    DestroySetting<GameSettings>(DAT_14209e688);
}
