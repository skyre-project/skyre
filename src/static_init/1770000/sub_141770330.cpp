// name: Setting_fHazardDropMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e28 is the setting "fHazardDropMaxDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9e28[];

extern "C" void sub_141770330() {
    DestroySetting<GameSettings>(DAT_1420a9e28);
}
