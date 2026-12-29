// name: Setting_fLockPickQualityBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fca8 is the setting "fLockPickQualityBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fca8[];

extern "C" void sub_141753cd0() {
    DestroySetting<GameSettings>(fLockPickQualityBase_Setting);
}
