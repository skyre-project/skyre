// name: Setting_iSecundaSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e6e8 is the setting "iSecundaSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e6e8[];

extern "C" void sub_14174eca0() {
    DestroySetting<GameSettings>(iSecundaSize_Setting);
}
