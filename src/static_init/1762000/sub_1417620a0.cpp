// name: Setting_fArrowFakeMass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6408 is the setting "fArrowFakeMass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6408[];

extern "C" void sub_1417620a0() {
    DestroySetting<GameSettings>(fArrowFakeMass_Setting);
}
