// name: Setting_iDispKaramMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0740 is the setting "iDispKaramMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0740[];

extern "C" void sub_1417571f0() {
    DestroySetting<GameSettings>(iDispKaramMax_Setting);
}
