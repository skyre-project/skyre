// name: Setting_iAVDSkillStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cab0 is the setting "iAVDSkillStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cab0[];

extern "C" void sub_14174bc50() {
    DestroySetting<GameSettings>(iAVDSkillStart_Setting);
}
