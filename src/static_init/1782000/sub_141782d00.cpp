// name: Setting_sNoSaves_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae478 is the setting "sNoSaves")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae478[];

extern "C" void sub_141782d00() {
    DestroySetting<GameSettings>(sNoSaves_Setting);
}
