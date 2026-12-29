// name: Setting_fDefaultMass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cd30 is the setting "fDefaultMass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cd30[];

extern "C" void sub_14174cbb0() {
    DestroySetting<GameSettings>(fDefaultMass_Setting);
}
