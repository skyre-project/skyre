// name: Setting_iClassBarbarian_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9960 is the setting "iClassBarbarian")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9960[];

extern "C" void sub_141775420() {
    DestroySetting<GameSettings>(DAT_1420a9960);
}
