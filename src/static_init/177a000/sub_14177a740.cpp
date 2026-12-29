// name: Setting_fFloatQuestMarkerMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad818 is the setting "fFloatQuestMarkerMinDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad818[];

extern "C" void sub_14177a740() {
    DestroySetting<GameSettings>(fFloatQuestMarkerMinDistance_Setting);
}
