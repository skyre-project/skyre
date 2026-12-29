// name: Setting_sPrisoner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af258 is the setting "sPrisoner")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af258[];

extern "C" void sub_141784470() {
    DestroySetting<GameSettings>(sPrisoner_Setting);
}
