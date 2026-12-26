// name: Setting_iDistancetoAttackedTarget_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ead8 is the setting "iDistancetoAttackedTarget")
#include "types/SettingInit.h"
extern "C" char DAT_14209ead8[];

extern "C" void sub_141757240() {
    DestroySetting<GameSettings>(DAT_14209ead8);
}
