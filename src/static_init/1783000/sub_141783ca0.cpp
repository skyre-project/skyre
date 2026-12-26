// name: Setting_sPauseText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad200 is the setting "sPauseText")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad200[];

extern "C" void sub_141783ca0() {
    DestroySetting<GameSettings>(DAT_1420ad200);
}
