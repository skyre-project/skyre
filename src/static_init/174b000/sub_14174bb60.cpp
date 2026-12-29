// name: Setting_fAttributeClassPrimaryBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ca30 is the setting "fAttributeClassPrimaryBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ca30[];

extern "C" void sub_14174bb60() {
    DestroySetting<GameSettings>(fAttributeClassPrimaryBonus_Setting);
}
