// name: Setting_fClosetoPlayerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0710 is the setting "fClosetoPlayerDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0710[];

extern "C" void sub_141751980() {
    DestroySetting<GameSettings>(fClosetoPlayerDistance_Setting);
}
