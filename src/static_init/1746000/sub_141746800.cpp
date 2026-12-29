// name: Setting_iArmorWeightBoots_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b018 is the setting "iArmorWeightBoots")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b018[];

extern "C" void sub_141746800() {
    DestroySetting<GameSettings>(iArmorWeightBoots_Setting);
}
