// name: Setting_fZKeyMaxContactMassRatio_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0c8 is the setting "fZKeyMaxContactMassRatio")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxContactMassRatio[];

extern "C" void sub_141774f20() {
    DestroySetting<GameSettings>(Setting_fZKeyMaxContactMassRatio);
}
