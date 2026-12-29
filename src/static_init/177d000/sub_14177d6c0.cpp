// name: Setting_sConfirmDelete_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae430 is the setting "sConfirmDelete")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae430[];

extern "C" void sub_14177d6c0() {
    DestroySetting<GameSettings>(sConfirmDelete_Setting);
}
