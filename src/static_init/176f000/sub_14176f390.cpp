// name: Setting_fDiffMultHPToPCE_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa590 is the setting "fDiffMultHPToPCE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa590[];

extern "C" void sub_14176f390() {
    DestroySetting<GameSettings>(fDiffMultHPToPCE_Setting);
}
