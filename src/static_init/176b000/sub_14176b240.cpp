// name: Setting_fVATSSkillFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a58 is the setting "fVATSSkillFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7a58[];

extern "C" void sub_14176b240() {
    DestroySetting<GameSettings>(fVATSSkillFactor_Setting);
}
