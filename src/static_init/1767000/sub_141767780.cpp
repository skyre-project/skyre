// name: Setting_fHandDamageSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b80 is the setting "fHandDamageSkillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5b80[];

extern "C" void sub_141767780() {
    DestroySetting<GameSettings>(fHandDamageSkillBase_Setting);
}
