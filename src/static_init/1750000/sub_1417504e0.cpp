// name: Setting_fAIMinLocationHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0290 is the setting "fAIMinLocationHeight")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0290[];

extern "C" void sub_1417504e0() {
    DestroySetting<GameSettings>(DAT_1420a0290);
}
