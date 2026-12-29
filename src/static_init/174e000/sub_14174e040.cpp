// name: Setting_fPrecipWindMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e558 is the setting "fPrecipWindMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e558[];

extern "C" void sub_14174e040() {
    DestroySetting<GameSettings>(fPrecipWindMult_Setting);
}
