// name: Setting_sWood_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc30 is the setting "sWood")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afc30[];

extern "C" void sub_141788e30() {
    DestroySetting<GameSettings>(sWood_Setting);
}
