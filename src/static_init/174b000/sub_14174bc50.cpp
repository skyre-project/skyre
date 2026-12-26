// name: Setting_iAVDSkillStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cab0 is the setting "iAVDSkillStart")
#include "types/SettingInit.h"
extern "C" char DAT_14209cab0[];

extern "C" void sub_14174bc50() {
    DestroySetting<GameSettings>(DAT_14209cab0);
}
