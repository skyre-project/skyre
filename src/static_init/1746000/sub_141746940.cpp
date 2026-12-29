// name: Setting_iArmorWeightHelmet_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207afb8 is the setting "iArmorWeightHelmet")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207afb8[];

extern "C" void sub_141746940() {
    DestroySetting<GameSettings>(iArmorWeightHelmet_Setting);
}
