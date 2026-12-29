// name: Setting_sTESVDLC2DragonUnableToFlyMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb40 is the setting "sTESVDLC2DragonUnableToFlyMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acb40[];

extern "C" void sub_141788070() {
    DestroySetting<GameSettings>(sTESVDLC2DragonUnableToFlyMessage_Setting);
}
