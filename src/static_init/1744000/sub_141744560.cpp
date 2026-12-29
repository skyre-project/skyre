// name: Setting_sHolidaySouthWindsPrayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a408 is the setting "sHolidaySouthWindsPrayer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a408[];

extern "C" void sub_141744560() {
    DestroySetting<GameSettings>(sHolidaySouthWindsPrayer_Setting);
}
