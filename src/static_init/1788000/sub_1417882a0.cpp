// name: Setting_sTalk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aedd8 is the setting "sTalk")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aedd8[];

extern "C" void sub_1417882a0() {
    DestroySetting<GameSettings>(sTalk_Setting);
}
