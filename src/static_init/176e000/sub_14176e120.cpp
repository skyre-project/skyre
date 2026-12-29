// name: Setting_fBSUnitsPerFoot_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a87a8 is the setting "fBSUnitsPerFoot")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a87a8[];

extern "C" void sub_14176e120() {
    DestroySetting<GameSettings>(fBSUnitsPerFoot_Setting);
}
