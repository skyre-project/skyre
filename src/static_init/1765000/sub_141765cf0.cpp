// name: Setting_fDOFDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5358 is the setting "fDOFDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5358[];

extern "C" void sub_141765cf0() {
    DestroySetting<GameSettings>(fDOFDistanceMult_Setting);
}
