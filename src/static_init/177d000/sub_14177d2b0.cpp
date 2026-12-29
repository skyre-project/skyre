// name: Setting_sChemsAddicted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9a8 is the setting "sChemsAddicted")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac9a8[];

extern "C" void sub_14177d2b0() {
    DestroySetting<GameSettings>(sChemsAddicted_Setting);
}
