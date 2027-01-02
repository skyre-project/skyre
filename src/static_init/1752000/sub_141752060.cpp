// name: Setting_fDetectionActionTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a05a8 is the setting "fDetectionActionTimer")
// sub_141752060: install SettingT<GameSettingCollection> vtable into global, call vfunc +0x10 on collection, then run dtor on global.
#include "types/SettingInit.h"
#include "global_names.h"
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420a05a8[];

extern "C" void sub_141752060() {
    DestroySetting<GameSettings>(fDetectionActionTimer_Setting);
}
