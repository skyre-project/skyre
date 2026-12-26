// name: Setting_fConstructibleSkilluseExp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aabf0 is the setting "fConstructibleSkilluseExp")
#include "types/SettingInit.h"
extern "C" char DAT_1420aabf0[];

extern "C" void sub_14176ec10() {
    DestroySetting<GameSettings>(DAT_1420aabf0);
}
