// name: Setting_iHorseTurnDegreesPerSecond_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ac0 is the setting "iHorseTurnDegreesPerSecond")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8ac0[];

extern "C" void sub_141775f10() {
    DestroySetting<GameSettings>(iHorseTurnDegreesPerSecond_Setting);
}
