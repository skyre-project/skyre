// name: Setting_iSoulLevelValueGreater_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b588 is the setting "iSoulLevelValueGreater")
#include "types/SettingInit.h"
extern "C" char DAT_14207b588[];

extern "C" void sub_141747940() {
    DestroySetting<GameSettings>(DAT_14207b588);
}
