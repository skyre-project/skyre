// name: Setting_iMaxArrowsInQuiver_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a950 is the setting "iMaxArrowsInQuiver")
#include "types/SettingInit.h"
extern "C" char DAT_14207a950[];

extern "C" void sub_141745db0() {
    DestroySetting<GameSettings>(DAT_14207a950);
}
