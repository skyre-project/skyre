// name: Setting_fFloatQuestMarkerMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad830 is the setting "fFloatQuestMarkerMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad830[];

extern "C" void sub_14177a6f0() {
    DestroySetting<GameSettings>(fFloatQuestMarkerMaxDistance_Setting);
}
