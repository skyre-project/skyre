// name: Setting_fKarmaModStealing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c98 is the setting "fKarmaModStealing")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0c98[];

extern "C" void sub_141753a50() {
    DestroySetting<GameSettings>(DAT_1420a0c98);
}
