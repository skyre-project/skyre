// name: Setting_sConfirmContinue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae3e8 is the setting "sConfirmContinue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae3e8[];

extern "C" void sub_14177d670() {
    DestroySetting<GameSettings>(sConfirmContinue_Setting);
}
