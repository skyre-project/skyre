// name: Setting_fVATSTargetTimeUpdateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a54f0 is the setting "fVATSTargetTimeUpdateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a54f0[];

extern "C" void sub_14176b740() {
    DestroySetting<GameSettings>(fVATSTargetTimeUpdateMult_Setting);
}
