// name: Setting_fFloatQuestMarkerFloatHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad848 is the setting "fFloatQuestMarkerFloatHeight")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad848[];

extern "C" void sub_14177a6a0() {
    DestroySetting<GameSettings>(DAT_1420ad848);
}
