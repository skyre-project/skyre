// name: Setting_sCreated_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0098 is the setting "sCreated")
#include "types/SettingInit.h"
extern "C" char Setting_sCreated[];

extern "C" void sub_14177dd50() {
    DestroySetting<GameSettings>(Setting_sCreated);
}
