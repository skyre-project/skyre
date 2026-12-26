// name: Setting_fBleedoutRecover_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1388 is the setting "fBleedoutRecover")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1388[];

extern "C" void sub_1417515c0() {
    DestroySetting<GameSettings>(DAT_1420a1388);
}
