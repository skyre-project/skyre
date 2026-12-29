// name: Setting_sImpossibleLock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac168 is the setting "sImpossibleLock")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac168[];

extern "C" void sub_141780730() {
    DestroySetting<GameSettings>(sImpossibleLock_Setting);
}
