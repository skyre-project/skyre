// name: Setting_sMagicSchoolDestruction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076880 is the setting "sMagicSchoolDestruction")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076880[];

extern "C" void sub_14173d650() {
    DestroySetting<GameSettings>(sMagicSchoolDestruction_Setting);
}
