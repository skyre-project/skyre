// name: Setting_fConstructibleSkilluseExp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aabf0 is the setting "fConstructibleSkilluseExp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aabf0[];

extern "C" void sub_14176ec10() {
    DestroySetting<GameSettings>(fConstructibleSkilluseExp_Setting);
}
