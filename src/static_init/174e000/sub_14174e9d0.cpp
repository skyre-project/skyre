// name: Setting_fSecundaZOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e6d0 is the setting "fSecundaZOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e6d0[];

extern "C" void sub_14174e9d0() {
    DestroySetting<GameSettings>(fSecundaZOffset_Setting);
}
