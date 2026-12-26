// name: Setting_fKnockdownAgilBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7200 is the setting "fKnockdownAgilBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7200[];

extern "C" void sub_141767f50() {
    DestroySetting<GameSettings>(DAT_1420a7200);
}
