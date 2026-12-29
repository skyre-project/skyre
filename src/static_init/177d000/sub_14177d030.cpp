// name: Setting_sCantQuickSave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac4b0 is the setting "sCantQuickSave")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac4b0[];

extern "C" void sub_14177d030() {
    DestroySetting<GameSettings>(sCantQuickSave_Setting);
}
