// name: Setting_sCantQuickLoad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac4c8 is the setting "sCantQuickLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac4c8[];

extern "C" void sub_14177cfe0() {
    DestroySetting<GameSettings>(sCantQuickLoad_Setting);
}
