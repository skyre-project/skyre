// name: Setting_fAIEngergyLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb10 is the setting "fAIEngergyLevelMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209fb10[];

extern "C" void sub_14174f6d0() {
    DestroySetting<GameSettings>(DAT_14209fb10);
}
