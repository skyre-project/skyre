// name: Setting_iGrandSoulActorLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba60 is the setting "iGrandSoulActorLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aba60[];

extern "C" void sub_141779fc0() {
    DestroySetting<GameSettings>(iGrandSoulActorLevel_Setting);
}
