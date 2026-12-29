// name: Setting_sNoPickPocketAgain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af768 is the setting "sNoPickPocketAgain")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af768[];

extern "C" void sub_141782b70() {
    DestroySetting<GameSettings>(sNoPickPocketAgain_Setting);
}
