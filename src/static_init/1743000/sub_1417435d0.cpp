// name: Setting_sHandToHandIcon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079da8 is the setting "sHandToHandIcon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079da8[];

extern "C" void sub_1417435d0() {
    DestroySetting<GameSettings>(sHandToHandIcon_Setting);
}
