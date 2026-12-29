// name: Setting_fMinesBlinkSlow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a65e8 is the setting "fMinesBlinkSlow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a65e8[];

extern "C" void sub_141768450() {
    DestroySetting<GameSettings>(fMinesBlinkSlow_Setting);
}
