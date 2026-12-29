// name: Setting_fSpecialLootWeighting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079000 is the setting "fSpecialLootWeighting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079000[];

extern "C" void sub_141741190() {
    DestroySetting<GameSettings>(fSpecialLootWeighting_Setting);
}
