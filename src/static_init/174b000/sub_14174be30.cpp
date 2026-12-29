// name: Setting_iNoseMorphCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c8e8 is the setting "iNoseMorphCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209c8e8[];

extern "C" void sub_14174be30() {
    DestroySetting<GameSettings>(iNoseMorphCount_Setting);
}
