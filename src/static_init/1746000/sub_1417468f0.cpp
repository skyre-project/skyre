// name: Setting_iArmorWeightGreaves_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207afe8 is the setting "iArmorWeightGreaves")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207afe8[];

extern "C" void sub_1417468f0() {
    DestroySetting<GameSettings>(iArmorWeightGreaves_Setting);
}
