// name: Setting_fVATSGrenadeSkillFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b48 is the setting "fVATSGrenadeSkillFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7b48[];

extern "C" void sub_14176a750() {
    DestroySetting<GameSettings>(fVATSGrenadeSkillFactor_Setting);
}
