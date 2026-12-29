// name: Setting_fDiffMultHPByPCH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa650 is the setting "fDiffMultHPByPCH")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa650[];

extern "C" void sub_14176f200() {
    DestroySetting<GameSettings>(fDiffMultHPByPCH_Setting);
}
