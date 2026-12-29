// name: Setting_sConjuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7b8 is the setting "sConjuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad7b8[];

extern "C" void sub_14177d990() {
    DestroySetting<GameSettings>(sConjuration_Setting);
}
