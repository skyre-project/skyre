// name: Setting_fMapMarkerMinPercentSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9678 is the setting "fMapMarkerMinPercentSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9678[];

extern "C" void sub_141771140() {
    DestroySetting<GameSettings>(fMapMarkerMinPercentSize_Setting);
}
