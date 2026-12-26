// name: Setting_fAIActivateReach_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f990 is the setting "fAIActivateReach")
#include "types/SettingInit.h"
extern "C" char DAT_14209f990[];

extern "C" void sub_14174f2c0() {
    DestroySetting<GameSettings>(DAT_14209f990);
}
