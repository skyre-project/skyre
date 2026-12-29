// name: Setting_iDragonOrbitMarkerReference_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0410 is the setting "iDragonOrbitMarkerReference")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0410[];

extern "C" void sub_1417572e0() {
    DestroySetting<GameSettings>(iDragonOrbitMarkerReference_Setting);
}
