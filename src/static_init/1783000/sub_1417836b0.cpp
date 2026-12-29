// name: Setting_sOf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af468 is the setting "sOf")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af468[];

extern "C" void sub_1417836b0() {
    DestroySetting<GameSettings>(sOf_Setting);
}
