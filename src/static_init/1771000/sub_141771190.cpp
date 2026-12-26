// name: Setting_fMapQuestMarkerMaxPercentSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9660 is the setting "fMapQuestMarkerMaxPercentSize")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9660[];

extern "C" void sub_141771190() {
    DestroySetting<GameSettings>(DAT_1420a9660);
}
