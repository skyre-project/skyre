// name: Setting_sHairColor9_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf60 is the setting "sHairColor9")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf60[];

extern "C" void sub_1417803c0() {
    DestroySetting<GameSettings>(sHairColor9_Setting);
}
