// name: Setting_sCantLoadControls_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae688 is the setting "sCantLoadControls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae688[];

extern "C" void sub_14177cf40() {
    DestroySetting<GameSettings>(sCantLoadControls_Setting);
}
