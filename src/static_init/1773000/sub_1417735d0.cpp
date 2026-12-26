// name: Setting_fRepairScavengeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9150 is the setting "fRepairScavengeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9150[];

extern "C" void sub_1417735d0() {
    DestroySetting<GameSettings>(DAT_1420a9150);
}
