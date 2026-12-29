// name: Setting_sOff_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe50 is the setting "sOff")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abe50[];

extern "C" void sub_141783700() {
    DestroySetting<GameSettings>(sOff_Setting);
}
