// name: Setting_sExitGameAffirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae3b8 is the setting "sExitGameAffirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae3b8[];

extern "C" void sub_14177f240() {
    DestroySetting<GameSettings>(sExitGameAffirm_Setting);
}
