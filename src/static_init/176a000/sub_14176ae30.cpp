// name: Setting_fVATSPlayerDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5658 is the setting "fVATSPlayerDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5658[];

extern "C" void sub_14176ae30() {
    DestroySetting<GameSettings>(fVATSPlayerDamageMult_Setting);
}
