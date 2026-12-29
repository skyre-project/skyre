// name: Setting_sMisc_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad710 is the setting "sMisc")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad710[];

extern "C" void sub_141781e50() {
    DestroySetting<GameSettings>(sMisc_Setting);
}
