// name: Setting_iActorLuckSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a87c0 is the setting "iActorLuckSkillBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a87c0[];

extern "C" void sub_141775240() {
    DestroySetting<GameSettings>(DAT_1420a87c0);
}
