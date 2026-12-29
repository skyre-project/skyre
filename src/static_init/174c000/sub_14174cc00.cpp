// name: Setting_fDefaultStamina_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cd18 is the setting "fDefaultStamina")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cd18[];

extern "C" void sub_14174cc00() {
    DestroySetting<GameSettings>(fDefaultStamina_Setting);
}
