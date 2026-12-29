// name: Setting_fAIFurnitureDestinationRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f9c0 is the setting "fAIFurnitureDestinationRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f9c0[];

extern "C" void sub_14174fa40() {
    DestroySetting<GameSettings>(fAIFurnitureDestinationRadius_Setting);
}
