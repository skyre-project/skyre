// name: Setting_fUnderwaterFullDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e7a8 is the setting "fUnderwaterFullDepth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e7a8[];

extern "C" void sub_14174ea20() {
    DestroySetting<GameSettings>(fUnderwaterFullDepth_Setting);
}
