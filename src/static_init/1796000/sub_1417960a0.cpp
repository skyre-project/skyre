// name: Setting_sContinueText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b6230 is the setting "sContinueText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6230[];

extern "C" void sub_1417960a0() {
    DestroySetting<GameSettings>(sContinueText_Setting);
}
