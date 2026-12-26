// name: Setting_fPickPocketActorSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1190 is the setting "fPickPocketActorSkillBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1190[];

extern "C" void sub_141754180() {
    DestroySetting<GameSettings>(DAT_1420a1190);
}
