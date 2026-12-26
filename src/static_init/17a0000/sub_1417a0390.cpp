// name: Setting_sDragonCrashEffectModel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b8b20 is the setting "sDragonCrashEffectModel")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8b20[];

extern "C" void sub_1417a0390() {
    DestroySetting<GameSettings>(DAT_1420b8b20);
}
