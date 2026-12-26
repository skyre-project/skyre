// name: Setting_fAttachedArrowAgeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077620 is the setting "fAttachedArrowAgeMax")
#include "types/SettingInit.h"
extern "C" char DAT_142077620[];

extern "C" void sub_14173dce0() {
    DestroySetting<GameSettings>(DAT_142077620);
}
