// name: Setting_fLockSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa248 is the setting "fLockSkillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa248[];

extern "C" void sub_141770b50() {
    DestroySetting<GameSettings>(fLockSkillBase_Setting);
}
