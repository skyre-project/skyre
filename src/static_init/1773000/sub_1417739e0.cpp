// name: Setting_fRumbleStruckStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9780 is the setting "fRumbleStruckStrength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9780[];

extern "C" void sub_1417739e0() {
    DestroySetting<GameSettings>(fRumbleStruckStrength_Setting);
}
