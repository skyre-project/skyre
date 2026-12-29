// name: Setting_fStagger1WeapMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6138 is the setting "fStagger1WeapMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6138[];

extern "C" void sub_141769710() {
    DestroySetting<GameSettings>(fStagger1WeapMult_Setting);
}
