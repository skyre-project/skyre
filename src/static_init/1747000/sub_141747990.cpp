// name: Setting_iSoulLevelValueLesser_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b528 is the setting "iSoulLevelValueLesser")
#include "types/SettingInit.h"
extern "C" char DAT_14207b528[];

extern "C" void sub_141747990() {
    DestroySetting<GameSettings>(DAT_14207b528);
}
