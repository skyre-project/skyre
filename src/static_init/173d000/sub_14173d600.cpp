// name: Setting_sMagicSchoolConjuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076868 is the setting "sMagicSchoolConjuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076868[];

extern "C" void sub_14173d600() {
    DestroySetting<GameSettings>(sMagicSchoolConjuration_Setting);
}
