// name: Setting_fSkillUseCurve_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ca0 is the setting "fSkillUseCurve")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8ca0[];

extern "C" void sub_141773da0() {
    DestroySetting<GameSettings>(fSkillUseCurve_Setting);
}
