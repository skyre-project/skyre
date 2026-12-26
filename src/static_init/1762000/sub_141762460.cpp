// name: Setting_fArrowWeakGravity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7470 is the setting "fArrowWeakGravity")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7470[];

extern "C" void sub_141762460() {
    DestroySetting<GameSettings>(DAT_1420a7470);
}
