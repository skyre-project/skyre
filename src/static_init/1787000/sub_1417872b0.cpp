// name: Setting_sSexFemalePossessive_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9b8 is the setting "sSexFemalePossessive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae9b8[];

extern "C" void sub_1417872b0() {
    DestroySetting<GameSettings>(sSexFemalePossessive_Setting);
}
