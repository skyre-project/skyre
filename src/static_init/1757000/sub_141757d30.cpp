// name: Setting_iSoundLevelNormal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eef8 is the setting "iSoundLevelNormal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eef8[];

extern "C" void sub_141757d30() {
    DestroySetting<GameSettings>(iSoundLevelNormal_Setting);
}
