// name: Setting_fMagicExplosionIncorporealTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf08 is the setting "fMagicExplosionIncorporealTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420aaf08[];

extern "C" void sub_141778080() {
    DestroySetting<GameSettings>(DAT_1420aaf08);
}
