// name: Setting_fMinesBlinkFast_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6600 is the setting "fMinesBlinkFast")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6600[];

extern "C" void sub_1417683b0() {
    DestroySetting<GameSettings>(fMinesBlinkFast_Setting);
}
