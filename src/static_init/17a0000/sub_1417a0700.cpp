// name: Setting_iExplosionDebug_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b9408 is the setting "iExplosionDebug")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9408[];

extern "C" void sub_1417a0700() {
    DestroySetting<GameSettings>(DAT_1420b9408);
}
