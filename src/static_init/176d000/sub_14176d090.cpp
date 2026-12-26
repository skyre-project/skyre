// name: Setting_iDebrisMaxCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6030 is the setting "iDebrisMaxCount")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6030[];

extern "C" void sub_14176d090() {
    DestroySetting<GameSettings>(DAT_1420a6030);
}
