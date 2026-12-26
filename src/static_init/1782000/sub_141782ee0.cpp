// name: Setting_sNoSleepInOwnedBed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af438 is the setting "sNoSleepInOwnedBed")
#include "types/SettingInit.h"
extern "C" char DAT_1420af438[];

extern "C" void sub_141782ee0() {
    DestroySetting<GameSettings>(DAT_1420af438);
}
