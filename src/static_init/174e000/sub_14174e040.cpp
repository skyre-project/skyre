// name: Setting_fPrecipWindMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e558 is the setting "fPrecipWindMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209e558[];

extern "C" void sub_14174e040() {
    DestroySetting<GameSettings>(DAT_14209e558);
}
