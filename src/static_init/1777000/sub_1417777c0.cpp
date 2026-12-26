// name: Setting_fMagicCloudAreaMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab040 is the setting "fMagicCloudAreaMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab040[];

extern "C" void sub_1417777c0() {
    DestroySetting<GameSettings>(DAT_1420ab040);
}
