// name: Setting_fVATSCameraDollyMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207beb8 is the setting "fVATSCameraDollyMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207beb8[];

extern "C" void sub_141749a40() {
    DestroySetting<GameSettings>(fVATSCameraDollyMin_Setting);
}
