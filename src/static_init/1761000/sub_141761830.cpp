// name: Setting_fAIFleeConfMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4428 is the setting "fAIFleeConfMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4428[];

extern "C" void sub_141761830() {
    DestroySetting<GameSettings>(DAT_1420a4428);
}
