// name: Setting_iClassRogue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a99c0 is the setting "iClassRogue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a99c0[];

extern "C" void sub_1417757e0() {
    DestroySetting<GameSettings>(iClassRogue_Setting);
}
