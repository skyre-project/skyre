// name: Setting_fGunReferenceSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6000 is the setting "fGunReferenceSkill")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6000[];

extern "C" void sub_141766f10() {
    DestroySetting<GameSettings>(fGunReferenceSkill_Setting);
}
