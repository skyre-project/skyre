// name: Setting_iGreaterSoulActorLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba48 is the setting "iGreaterSoulActorLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aba48[];

extern "C" void sub_14177a010() {
    DestroySetting<GameSettings>(iGreaterSoulActorLevel_Setting);
}
