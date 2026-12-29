// name: Setting_fSecundaSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e6b8 is the setting "fSecundaSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e6b8[];

extern "C" void sub_14174e980() {
    DestroySetting<GameSettings>(fSecundaSpeed_Setting);
}
