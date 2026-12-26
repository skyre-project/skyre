// name: Setting_fArrowMinPower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7428 is the setting "fArrowMinPower")
#include "types/SettingInit.h"
extern "C" char Setting_fArrowMinPower[];

extern "C" void sub_1417622d0() {
    DestroySetting<GameSettings>(Setting_fArrowMinPower);
}
