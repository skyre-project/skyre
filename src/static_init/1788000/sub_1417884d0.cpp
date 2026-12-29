// name: Setting_sTouchRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac978 is the setting "sTouchRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac978[];

extern "C" void sub_1417884d0() {
    DestroySetting<GameSettings>(sTouchRange_Setting);
}
