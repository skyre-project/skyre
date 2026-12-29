// name: Setting_fVATSImageSpaceTransitionTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a55b0 is the setting "fVATSImageSpaceTransitionTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a55b0[];

extern "C" void sub_14176a980() {
    DestroySetting<GameSettings>(fVATSImageSpaceTransitionTime_Setting);
}
