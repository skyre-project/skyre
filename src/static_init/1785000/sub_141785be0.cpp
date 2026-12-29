// name: Setting_sRadioSignalLost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc90 is the setting "sRadioSignalLost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acc90[];

extern "C" void sub_141785be0() {
    DestroySetting<GameSettings>(sRadioSignalLost_Setting);
}
