// name: Setting_sCantSaveNow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac468 is the setting "sCantSaveNow")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac468[];

extern "C" void sub_14177d120() {
    DestroySetting<GameSettings>(DAT_1420ac468);
}
