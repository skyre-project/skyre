// name: Setting_fObjectHitH2HReach_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b40 is the setting "fObjectHitH2HReach")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9b40[];

extern "C" void sub_1417717d0() {
    DestroySetting<GameSettings>(fObjectHitH2HReach_Setting);
}
