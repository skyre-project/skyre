// name: Setting_fSortActorDistanceListTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0728 is the setting "fSortActorDistanceListTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0728[];

extern "C" void sub_141755fd0() {
    DestroySetting<GameSettings>(DAT_1420a0728);
}
