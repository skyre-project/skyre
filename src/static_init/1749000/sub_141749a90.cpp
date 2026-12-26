// name: Setting_fVATSCameraDollyTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bea0 is the setting "fVATSCameraDollyTime")
#include "types/SettingInit.h"
extern "C" char DAT_14207bea0[];

extern "C" void sub_141749a90() {
    DestroySetting<GameSettings>(DAT_14207bea0);
}
