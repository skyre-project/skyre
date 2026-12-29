// name: Setting_iHorseTurnDegreesRampUpPerSecond_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ad8 is the setting "iHorseTurnDegreesRampUpPerSecond")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8ad8[];

extern "C" void sub_141775f60() {
    DestroySetting<GameSettings>(iHorseTurnDegreesRampUpPerSecond_Setting);
}
