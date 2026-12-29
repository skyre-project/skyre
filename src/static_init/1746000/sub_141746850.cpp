// name: Setting_iArmorWeightCuirass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207afd0 is the setting "iArmorWeightCuirass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207afd0[];

extern "C" void sub_141746850() {
    DestroySetting<GameSettings>(iArmorWeightCuirass_Setting);
}
