// name: Setting_fMapMarkerMaxPercentSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9690 is the setting "fMapMarkerMaxPercentSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9690[];

extern "C" void sub_1417710a0() {
    DestroySetting<GameSettings>(fMapMarkerMaxPercentSize_Setting);
}
